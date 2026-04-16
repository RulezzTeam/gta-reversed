# P-code Listing: `FUN_004089a0`

> **Function:** `FUN_004089a0` | **Entry:** `0x4089a0` | **Total ops:** 453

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
| `thunk_FUN_0156c0a0` | `0x4080f0` | — | [method.md](../thunk_FUN_0156c0a0_0x4080f0/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |
| `thunk_FUN_01564e90` | `0x410730` | — | [method.md](../thunk_FUN_01564e90_0x410730/method.md) | No |
| `FUN_00404b20` | `0x404b20` | — | [method.md](../FUN_00404b20_0x404b20/method.md) | No |
| `thunk_FUN_01563fb0` | `0x44d0f0` | — | [method.md](../thunk_FUN_01563fb0_0x44d0f0/method.md) | No |
| `FUN_004d3f40` | `0x4d3f40` | — | [method.md](../FUN_004d3f40_0x4d3f40/method.md) | No |
| `thunk_FUN_0156f710` | `0x4708e0` | — | [method.md](../thunk_FUN_0156f710_0x4708e0/method.md) | No |
| `FUN_0072e700` | `0x72e700` | — | [method.md](../FUN_0072e700_0x72e700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4089a9` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x4089ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x4089ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4089ac` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4089b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4089b4` | **CBRANCH** | `` | `(ram, 0x408c61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4089be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4089c0` | **CBRANCH** | `` | `(ram, 0x408ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4089cc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 9 | `0x4089cc` | **CBRANCH** | `` | `(ram, 0x408a28, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4089cf` | **LOAD** | `(unique, 0x100001b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x4089cf` | **PTRSUB** | `(unique, 0x1000019f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4089cf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019f, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4089cf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4089d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x4089da` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x4089da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4089da` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x4089da` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4089da` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4089da` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4089da` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4089da` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4089da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4089dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x4089e1` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x4089e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4089e1` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x4089e1` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4089e1` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4089e1` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4089e1` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4089e1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4089e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4089e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4089e6` | **CBRANCH** | `` | `(ram, 0x408a0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4089ee` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x4089f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x4089f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 39 | `0x4089f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4089f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(ram, 0x8e4bb0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4089f3` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4089f3` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4089f3` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4089f3` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4089f5` | **CBRANCH** | `` | `(ram, 0x4089fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4089f7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 47 | `0x4089f7` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4089f7` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4089f7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4089f7` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4089f9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 52 | `0x4089fa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4089fa` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4089fa` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4089fa` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4089fa` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4089fa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x408a02` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001c3, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 59 | `0x408a02` | **CBRANCH** | `` | `(ram, 0x4089f3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 60 | `0x408a02` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x408a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 62 | `0x408a0a` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x408a0a` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x408a0a` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x408a0a` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x408a0a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x408a0e` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x408a0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x408a0e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x408a0e` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x408a0e` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x408a0e` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x408a0e` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x408a0e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x408a0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x408a11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x408a14` | **CBRANCH** | `` | `(ram, 0x408ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x408a1b` | **CALL** | `` | `(ram, 0x4080f0, 8), (stack, 0x4, 4)` | Direct function call |
| 79 | `0x408a1b` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x408a1b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x408a1b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x408a1b` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x408a1b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x408a23` | **BRANCH** | `` | `(ram, 0x408ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x408a2e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 86 | `0x408a2e` | **CBRANCH** | `` | `(ram, 0x408a44, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x408a30` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 88 | `0x408a37` | **CALL** | `` | `(ram, 0x731e90, 8), (unique, 0x6800, 4)` | Direct function call |
| 89 | `0x408a37` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x408a37` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x408a37` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x408a37` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x408a37` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x408a3f` | **BRANCH** | `` | `(ram, 0x408ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x408a4a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x62a7, 4)` | Signed integer less-than (<) |
| 96 | `0x408a4a` | **CBRANCH** | `` | `(ram, 0x408a5d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x408a4c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xffff9e58, 4)` | Integer addition |
| | | | | | |
| 98 | `0x408a53` | **CALL** | `` | `(ram, 0x410730, 8), (unique, 0x6800, 4)` | Direct function call |
| 99 | `0x408a53` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x408a53` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x408a53` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x408a53` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x408a53` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x408a5b` | **BRANCH** | `` | `(ram, 0x408ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x408a63` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x63a7, 4)` | Signed integer less-than (<) |
| 106 | `0x408a63` | **CBRANCH** | `` | `(ram, 0x408a76, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x408a65` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xffff9d59, 4)` | Integer addition |
| | | | | | |
| 108 | `0x408a6c` | **CALL** | `` | `(ram, 0x404b20, 8), (unique, 0x6800, 4)` | Direct function call |
| 109 | `0x408a6c` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x408a6c` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x408a6c` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x408a6c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x408a6c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x408a74` | **BRANCH** | `` | `(ram, 0x408ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x408a7c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x63e7, 4)` | Signed integer less-than (<) |
| 116 | `0x408a7c` | **CBRANCH** | `` | `(ram, 0x408a91, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x408a7e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xffff9c59, 4)` | Integer addition |
| | | | | | |
| 118 | `0x408a8a` | **CALL** | `` | `(ram, 0x44d0f0, 8), (unique, 0x6800, 4)` | Direct function call |
| 119 | `0x408a8a` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x408a8a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x408a8a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x408a8a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x408a8a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x408a8f` | **BRANCH** | `` | `(ram, 0x408ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x408a97` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x649b, 4)` | Signed integer less-than (<) |
| 126 | `0x408a97` | **CBRANCH** | `` | `(ram, 0x408aaa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x408a99` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xffff9c19, 4)` | Integer addition |
| | | | | | |
| 128 | `0x408aa0` | **CALL** | `` | `(ram, 0x4d3f40, 8), (unique, 0x6800, 4)` | Direct function call |
| 129 | `0x408aa0` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x408aa0` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x408aa0` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x408aa0` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x408aa0` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x408aa8` | **BRANCH** | `` | `(ram, 0x408ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x408ab0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6675, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 136 | `0x408ab0` | **CBRANCH** | `` | `(ram, 0x408ac3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x408ab2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xffff998a, 4)` | Integer addition |
| | | | | | |
| 138 | `0x408abe` | **CALL** | `` | `(ram, 0x4708e0, 8), (unique, 0x6800, 4)` | Direct function call |
| 139 | `0x408abe` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x408abe` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x408abe` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x408abe` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x408abe` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x408ac3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 145 | `0x408ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001cb, 4)` | Load value from memory address |
| 146 | `0x408ac3` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x408ac3` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x408ac3` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x408ac3` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x408ac3` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x408ac3` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x408ac3` | **CAST** | `(unique, 0x100001cb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x408ad0` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff800, 4)` | Integer multiplication |
| | | | | | |
| 154 | `0x408ad3` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4cb4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 155 | `0x408ada` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 156 | `0x408ada` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001cf, 4)` | Load value from memory address |
| 157 | `0x408ada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 158 | `0x408ada` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x408ada` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x408ada` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x408ada` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x408ada` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x408ada` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x408ada` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x408ae1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 166 | `0x408ae1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x408ae1` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x408ae7` | **CBRANCH** | `` | `(ram, 0x408b69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x408aed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x408aef` | **CBRANCH** | `` | `(ram, 0x408b22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x408af7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x408af7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x408af7` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x408afd` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 175 | `0x408afe` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 176 | `0x408afe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x408b06` | **CBRANCH** | `` | `(ram, 0x408b22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x408b08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 179 | `0x408b08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x408b08` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x408b13` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 182 | `0x408b16` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 183 | `0x408b17` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 184 | `0x408b17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 185 | `0x408b17` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x408b17` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x408b17` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x408b17` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x408b17` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x408b22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 191 | `0x408b22` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d7, 4)` | Load value from memory address |
| 192 | `0x408b22` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 193 | `0x408b22` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x408b22` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x408b22` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x408b22` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (register, 0x4, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x408b22` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x408b22` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x408b22` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x408b32` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 201 | `0x408b32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001db, 4)` | Load value from memory address |
| 202 | `0x408b32` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x408b32` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x408b39` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 205 | `0x408b39` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 206 | `0x408b39` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 207 | `0x408b39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 208 | `0x408b39` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x408b39` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x408b39` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x408b39` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x408b39` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x408b39` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x408b3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 215 | `0x408b3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001e3, 4)` | Load value from memory address |
| 216 | `0x408b3e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x408b3e` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x408b3e` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x408b4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 220 | `0x408b4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001e7, 4)` | Load value from memory address |
| 221 | `0x408b4e` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x408b4e` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x408b55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 224 | `0x408b55` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 225 | `0x408b55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 226 | `0x408b55` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x408b55` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x408b55` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x408b55` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x408b55` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x408b55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x408b59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 233 | `0x408b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ef, 4), (const, 0xfff...` | Store value to memory address |
| 234 | `0x408b59` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x408b59` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x408b59` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x408b59` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x408b59` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x408b59` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x408b59` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x408b60` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 242 | `0x408b60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f3, 4), (const, 0xfff...` | Store value to memory address |
| 243 | `0x408b60` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x408b60` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x408b60` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x408b60` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x408b60` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x408b60` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x408b60` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x408b67` | **BRANCH** | `` | `(ram, 0x408b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x408b69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x408b6b` | **CBRANCH** | `` | `(ram, 0x408b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x408b6d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e4af8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x408b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x408b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 256 | `0x408b72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x408b72` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x408b72` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x408b72` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x408b72` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x408b72` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x408b72` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xffffffda, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x408b78` | **CBRANCH** | `` | `(ram, 0x408b80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x408b7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 265 | `0x408b7a` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x408b7a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x408b7a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x408b7a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x408b7a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x408b7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xffffffda, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x408b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 272 | `0x408b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 273 | `0x408b80` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x408b80` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x408b80` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x408b80` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x408b80` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x408b82` | **CBRANCH** | `` | `(ram, 0x408b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x408b84` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 280 | `0x408b84` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x408b84` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x408b84` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x408b84` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x408b84` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x408b86` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x408b86` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x408b86` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x408b86` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x408b86` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x408b86` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x408b8e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001d3, 4), (const, 0x8e4b38, 4)` | Signed integer less-than (<) |
| 292 | `0x408b8e` | **CBRANCH** | `` | `(ram, 0x408b72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 293 | `0x408b8e` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x408b90` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 295 | `0x408b90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x408b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 297 | `0x408b90` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x408b90` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x408b90` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x408b90` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x408b90` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x408b90` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x408b98` | **CBRANCH** | `` | `(ram, 0x408c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x408ba4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 305 | `0x408ba4` | **CBRANCH** | `` | `(ram, 0x408bb5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x408ba6` | **CALL** | `` | `(ram, 0x72e700, 8)` | Direct function call |
| 307 | `0x408ba6` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x408ba6` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x408ba6` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x408ba6` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x408ba6` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x408bab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 313 | `0x408bab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x408bab` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x408bab` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x408bab` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x408bab` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x408bab` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x408bab` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x408bb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 321 | `0x408bb4` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 322 | `0x408bb4` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 323 | `0x408bb4` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 324 | `0x408bb4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 325 | `0x408bb4` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x408bbb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 327 | `0x408bbb` | **CBRANCH** | `` | `(ram, 0x408bd6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x408bbd` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 329 | `0x408bc4` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x18, 4)` | Direct function call |
| 330 | `0x408bc4` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x408bc4` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x408bc4` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x408bc4` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x408bc4` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x408bcc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 336 | `0x408bcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 337 | `0x408bcc` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x408bcc` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x408bcc` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x408bcc` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x408bcc` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x408bcc` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x408bd5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 344 | `0x408bd5` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 345 | `0x408bd5` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 346 | `0x408bd5` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 347 | `0x408bd5` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 348 | `0x408bd5` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x408bdc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x62a7, 4)` | Signed integer less-than (<) |
| 350 | `0x408bdc` | **CBRANCH** | `` | `(ram, 0x408bf7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x408bde` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffff9e58, 4)` | Integer addition |
| | | | | | |
| 352 | `0x408be5` | **CALL** | `` | `(ram, 0x410730, 8), (register, 0x18, 4)` | Direct function call |
| 353 | `0x408be5` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x408be5` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x408be5` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x408be5` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x408be5` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x408bed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 359 | `0x408bed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 360 | `0x408bed` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x408bed` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x408bed` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x408bed` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x408bed` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x408bed` | **PTRSUB** | `(unique, 0x1000018f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x408bf6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 367 | `0x408bf6` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 368 | `0x408bf6` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 369 | `0x408bf6` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 370 | `0x408bf6` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 371 | `0x408bf6` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x408bfd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x63a7, 4)` | Signed integer less-than (<) |
| 373 | `0x408bfd` | **CBRANCH** | `` | `(ram, 0x408c18, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x408bff` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffff9d59, 4)` | Integer addition |
| | | | | | |
| 375 | `0x408c06` | **CALL** | `` | `(ram, 0x404b20, 8), (register, 0x18, 4)` | Direct function call |
| 376 | `0x408c06` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x408c06` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x408c06` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x408c06` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x408c06` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x408c0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000193, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 382 | `0x408c0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 383 | `0x408c0e` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x408c0e` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x408c0e` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x408c0e` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x408c0e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x408c0e` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x408c17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 390 | `0x408c17` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 391 | `0x408c17` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 392 | `0x408c17` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 393 | `0x408c17` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 394 | `0x408c17` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x408c1e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63e6, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 396 | `0x408c1e` | **CBRANCH** | `` | `(ram, 0x408c41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x408c26` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x649b, 4)` | Signed integer less-than (<) |
| 398 | `0x408c26` | **CBRANCH** | `` | `(ram, 0x408c41, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x408c28` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffff9c19, 4)` | Integer addition |
| | | | | | |
| 400 | `0x408c2f` | **CALL** | `` | `(ram, 0x4d3f40, 8), (register, 0x18, 4)` | Direct function call |
| 401 | `0x408c2f` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x408c2f` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x408c2f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x408c2f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x408c2f` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x408c37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000197, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 407 | `0x408c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 408 | `0x408c37` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x408c37` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x408c37` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x408c37` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x408c37` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x408c37` | **PTRSUB** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x408c40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 415 | `0x408c40` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 416 | `0x408c40` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 417 | `0x408c40` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 418 | `0x408c40` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 419 | `0x408c40` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x408c47` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6675, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 421 | `0x408c47` | **CBRANCH** | `` | `(ram, 0x408c5a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x408c49` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffff998a, 4)` | Integer addition |
| | | | | | |
| 423 | `0x408c55` | **CALL** | `` | `(ram, 0x4708e0, 8), (register, 0x18, 4)` | Direct function call |
| 424 | `0x408c55` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x408c55` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x408c55` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x408c55` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x408c55` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x408c5a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 430 | `0x408c5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x408c5a` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x408c5a` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x408c5a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x408c5a` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x408c5a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x408c5a` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x408c5a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x408c5a` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x408c5a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x408c5a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x408c5a` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 442 | `0x408c61` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x408c61` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x408c61` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x408c61` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x408c61` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x408c63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 448 | `0x408c63` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 449 | `0x408c63` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 450 | `0x408c63` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 451 | `0x408c63` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 452 | `0x408c63` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |