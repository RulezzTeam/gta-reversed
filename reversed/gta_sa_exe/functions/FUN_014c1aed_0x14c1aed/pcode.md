# P-code Listing: `FUN_014c1aed`

> **Function:** `FUN_014c1aed` | **Entry:** `0x14c1aed` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x100000ad, 4)` | — | — | Yes |
| `?` | `(unique, 0x100000b1, 4)` | — | — | Yes |
| `?` | `(ram, 0x1000600c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006000, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1aed` | **COPY** | `(unique, 0x100000ad, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 1 | `0x14c1aed` | **COPY** | `(unique, 0x100000b1, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c1af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14c1af7` | **CBRANCH** | `` | `(ram, 0x14c1b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c1afa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14c1b09` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x10009dec, 4)` | Signed integer less-than (<) |
| 6 | `0x14c1b09` | **CBRANCH** | `` | `(ram, 0x14c1b4b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14c1b16` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(ram, 0x10009df0, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x14c1b16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14c1b19` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14c1b19` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14c1b19` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14c1b23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x14c1b25` | **CALLIND** | `` | `(unique, 0x100000ad, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 20 | `0x14c1b25` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c1b25` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c1b25` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c1b25` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c1b25` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c1b25` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c1b25` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x14c1b2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x14c1b30` | **CALLIND** | `` | `(unique, 0x100000ad, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 29 | `0x14c1b30` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c1b30` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c1b30` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c1b30` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c1b30` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c1b30` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c1b30` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x14c1b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x14c1b32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x14c1b3d` | **CALLIND** | `` | `(unique, 0x100000b1, 4), (ram, 0x1000a028, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 39 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c1b3d` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x14c1b3f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x14c1b42` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x14c1b49` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (ram, 0x10009dec, 4)` | Signed integer less-than (<) |
| 49 | `0x14c1b49` | **CBRANCH** | `` | `(ram, 0x14c1b19, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c1b4b` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x14c1b59` | **CALLIND** | `` | `(unique, 0x100000b1, 4), (ram, 0x1000a028, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 58 | `0x14c1b59` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c1b59` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c1b59` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1b59` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c1b59` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c1b59` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c1b59` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14c1b5d` | **BRANCH** | `` | `(ram, 0x14c1b86, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x14c1b5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14c1b62` | **CBRANCH** | `` | `(ram, 0x14c1b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14c1b69` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x14c1b69` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x14c1b6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x14c1b6b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14c1b6b` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c1b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x14c1b6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x14c1b70` | **CBRANCH** | `` | `(ram, 0x14c1b80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x14c1b7a` | **CALLIND** | `` | `(ram, 0x1000600c, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 83 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c1b7a` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x14c1b80` | **LOAD** | `(unique, 0x100000b9, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 91 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c1b80` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14c1b80` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x14c1b82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000bd, 4)` | Integer inequality comparison (!=) |
| 100 | `0x14c1b82` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x14c1b82` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x14c1b84` | **CBRANCH** | `` | `(ram, 0x14c1b6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14c1b86` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x14c1b8c` | **CALLIND** | `` | `(ram, 0x10006000, 4), (ram, 0x1000a028, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c1b8c` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x14c1b94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x14c1b94` | **COPY** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4)` | Direct copy/assignment of a value |
| 120 | `0x14c1b94` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 121 | `0x14c1b94` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 122 | `0x14c1b94` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 123 | `0x14c1b94` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 124 | `0x14c1b94` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 125 | `0x14c1b94` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |