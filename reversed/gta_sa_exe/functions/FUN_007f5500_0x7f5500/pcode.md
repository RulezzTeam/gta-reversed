# P-code Listing: `FUN_007f5500`

> **Function:** `FUN_007f5500` | **Entry:** `0x7f5500` | **Total ops:** 410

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5510` | **INT_NOTEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f5512` | **CBRANCH** | `` | `(ram, 0x7f551f, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f5512` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x10000143, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x7f5512` | **COPY** | `(unique, 0x10000143, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f5514` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000be, 4)` | Load value from memory address |
| 5 | `0x7f5514` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7f5516` | **CBRANCH** | `` | `(ram, 0x7f5552, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f5516` | **COPY** | `(unique, 0x1000013b, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7f5518` | **LOAD** | `(unique, 0x10000147, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7f5518` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7f5518` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f5530` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 12 | `0x7f5530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7f5530` | **CALLIND** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (ram, 0xc97b80, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 14 | `0x7f5530` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f5530` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f5530` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f5530` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f5530` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f5530` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f5530` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f5530` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| 22 | `0x7f5530` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7f553b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 24 | `0x7f553b` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f553b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f553b` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f553b` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f553b` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f553b` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f553b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7f553d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x7f553d` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f553d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f553d` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f553d` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f553d` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f553d` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f553d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f553d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7f5540` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x7f5540` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f5540` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f5540` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f5540` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f5540` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f5540` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f5540` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f5540` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7f5549` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 50 | `0x7f5549` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f5549` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f5549` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f5549` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f5549` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f5549` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f5549` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f5549` | **CAST** | `(unique, 0x10000153, 4)` | `(ram, 0xc97b7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7f554c` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7f5552` | **LOAD** | `(unique, 0x10000157, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7f5552` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000be, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f5552` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7f5552` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7f5552` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f5555` | **INT_NOTEQUAL** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x7f555b` | **CBRANCH** | `` | `(ram, 0x7f556d, 1), (unique, 0x100000c6, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7f555b` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x7f555d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7f555d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (unique, 0x1000015b, 4)` | Unsigned integer less-than-or-equal (<=) |
| 75 | `0x7f555d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7f555d` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7f5560` | **CBRANCH** | `` | `(ram, 0x7f5627, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7f5566` | **LOAD** | `(unique, 0x1000015f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7f5566` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7f5566` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7f557e` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 82 | `0x7f557e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x7f557e` | **CALLIND** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (ram, 0xc97b84, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 84 | `0x7f557e` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f557e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f557e` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f557e` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f557e` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f557e` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f557e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f557e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| 92 | `0x7f557e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7f5589` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x7f5589` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f5589` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f5589` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f5589` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f5589` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f5589` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f5589` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x7f5595` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8e2414, 4), (const, 0xffffffff, 4)` | Integer addition |
| 102 | `0x7f5595` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7f559b` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (stack, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 104 | `0x7f559d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x7f55a0` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 106 | `0x7f55a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 107 | `0x7f55a2` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f55a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f55a2` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f55a2` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f55a2` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f55a2` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f55a2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f55a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7f55a5` | **CBRANCH** | `` | `(ram, 0x7f55aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7f55a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 117 | `0x7f55a7` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7f55a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f55a7` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f55a7` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f55a7` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f55a7` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f55a7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7f55a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7f55aa` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x7f55af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7f55af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7f55b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7f55b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x7f55c2` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 137 | `0x7f55c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7f55c2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 139 | `0x7f55c2` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f55c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f55c2` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f55c2` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f55c2` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f55c2` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f55c2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f55c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7f55c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x7f55c7` | **CBRANCH** | `` | `(ram, 0x7f55e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7f55d6` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 150 | `0x7f55d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x7f55d6` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97b84, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 152 | `0x7f55d6` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f55d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f55d6` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f55d6` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f55d6` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f55d6` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f55d6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f55d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7f55df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7f55e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x7f55e5` | **COPY** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4)` | Direct copy/assignment of a value |
| 163 | `0x7f55e5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 164 | `0x7f55e5` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 165 | `0x7f55e5` | **COPY** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4)` | Direct copy/assignment of a value |
| 166 | `0x7f55e5` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 167 | `0x7f55e5` | **COPY** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4)` | Direct copy/assignment of a value |
| 168 | `0x7f55e5` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7f55e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7f55e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7f55e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x7f55e9` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f55e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f55e9` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f55e9` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7f55e9` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f55e9` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f55e9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f55e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7f55f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 181 | `0x7f55f0` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7f55f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7f55f0` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f55f0` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f55f0` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f55f0` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7f55f0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7f55f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7f55f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7f55f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x7f55f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x7f55f8` | **CBRANCH** | `` | `(ram, 0x7f55fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7f55fa` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 194 | `0x7f55fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 195 | `0x7f55fa` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f55fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f55fa` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f55fa` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f55fa` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f55fa` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f55fa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f55fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7f55fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 204 | `0x7f55fd` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7f55fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7f55fd` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7f55fd` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7f55fd` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7f55fd` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7f55fd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f55fd` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f55fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7f55fd` | **CAST** | `(unique, 0x10000177, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7f5611` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 221 | `0x7f5611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x7f5611` | **CALLIND** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (ram, 0xc97b88, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 223 | `0x7f5611` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f5611` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f5611` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f5611` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f5611` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7f5611` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7f5611` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7f5611` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| 231 | `0x7f5611` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7f5617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x7f561c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 234 | `0x7f561c` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7f561c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7f561c` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7f561c` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f561c` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7f561c` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f561c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x7f561e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7f561e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x7f5621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 244 | `0x7f5621` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f5621` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f5621` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7f5621` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f5621` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f5621` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f5621` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f5621` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7f5624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 253 | `0x7f5624` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f5624` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f5624` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f5624` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f5624` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f5624` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f5624` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f5624` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x7f5624` | **CAST** | `(unique, 0x10000183, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7f5627` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c2, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7f5627` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x7f562b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x7f562b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x7f5632` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 273 | `0x7f5632` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7f5632` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7f5632` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7f5632` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f5632` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7f5632` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f5632` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x7f5634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x7f5636` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 282 | `0x7f5636` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f5636` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7f5636` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7f5636` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7f5636` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f5636` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7f5636` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x7f5638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x7f563a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x7f563a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x7f563d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 293 | `0x7f563f` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 294 | `0x7f5641` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 295 | `0x7f5641` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f5641` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f5641` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f5641` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f5641` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f5641` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f5641` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x7f5643` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 303 | `0x7f5647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 304 | `0x7f5647` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f5647` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f5647` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f5647` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f5647` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f5647` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f5647` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7f5647` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7f564a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x7f564c` | **CBRANCH** | `` | `(ram, 0x7f568a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x7f564e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7f564e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7f5651` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x7f5653` | **CBRANCH** | `` | `(ram, 0x7f565b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x7f5655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x7f5655` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x7f5658` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 321 | `0x7f5658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 322 | `0x7f5658` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7f5658` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7f5658` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7f5658` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f5658` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f5658` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f5658` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7f5658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7f565b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7f565b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7f565b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x7f565e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x7f5660` | **CBRANCH** | `` | `(ram, 0x7f5668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x7f5662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x7f5662` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x7f5665` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 344 | `0x7f5665` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 345 | `0x7f5665` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7f5665` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7f5665` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7f5665` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7f5665` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7f5665` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7f5665` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7f5665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7f5668` | **LOAD** | `(unique, 0x1000018f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x7f5668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 355 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7f5668` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7f5668` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7f5668` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7f566b` | **CBRANCH** | `` | `(ram, 0x7f5673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x7f566d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x7f566d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x7f5670` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 368 | `0x7f5670` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f5670` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f5670` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f5670` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f5670` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f5670` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f5670` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f5670` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7f5673` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x7f5681` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 384 | `0x7f5681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x7f5681` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97b84, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 386 | `0x7f5681` | **INDIRECT** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f5681` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f5681` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f5681` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f5681` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f5681` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7f5681` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7f5681` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4), (ram, 0x8e2414, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7f568a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x7f568d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x7f5693` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 403 | `0x7f5693` | **COPY** | `(ram, 0x8e2414, 4)` | `(ram, 0x8e2414, 4)` | Direct copy/assignment of a value |
| 404 | `0x7f5693` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 405 | `0x7f5693` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 406 | `0x7f5693` | **COPY** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4)` | Direct copy/assignment of a value |
| 407 | `0x7f5693` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 408 | `0x7f5693` | **COPY** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4)` | Direct copy/assignment of a value |
| 409 | `0x7f5693` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_DIV** | Unsigned integer division |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |