# P-code Listing: `FUN_005cf010`

> **Function:** `FUN_005cf010` | **Entry:** `0x5cf010` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005cf840` | `0x5cf840` | — | [method.md](../FUN_005cf840_0x5cf840/method.md) | No |
| `FUN_005cf850` | `0x5cf850` | — | [method.md](../FUN_005cf850_0x5cf850/method.md) | No |
| `FUN_005cedd0` | `0x5cedd0` | — | [method.md](../FUN_005cedd0_0x5cedd0/method.md) | No |
| `FUN_005cee80` | `0x5cee80` | — | [method.md](../FUN_005cee80_0x5cee80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cf015` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x5cf015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5cf015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cf018` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 4 | `0x5cf018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5cf018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5cf01e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5cf020` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5cf022` | **INT_NOTEQUAL** | `(unique, 0x100001ad, 1)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5cf028` | **CBRANCH** | `` | `(ram, 0x5cf04f, 1), (unique, 0x100001ad, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5cf028` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5cf028` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5cf028` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5cf030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a1, 4)` | Load value from memory address |
| 14 | `0x5cf030` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5cf033` | **CBRANCH** | `` | `(ram, 0x5cf048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5cf035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5cf035` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5cf038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5cf038` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5cf03b` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x5cf03e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001a5, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5cf040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5cf040` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5cf043` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x5cf046` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100001a9, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5cf048` | **LOAD** | `(unique, 0x100001bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5cf048` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5cf048` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5cf048` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5cf048` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5cf04f` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 32 | `0x5cf04f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5cf04f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cf052` | **INT_NOTEQUAL** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5cf054` | **CBRANCH** | `` | `(ram, 0x5cf07b, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5cf054` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5cf054` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(unique, 0x100001a5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5cf054` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x100001a9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5cf056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010b, 4)` | Load value from memory address |
| 40 | `0x5cf056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5cf059` | **CBRANCH** | `` | `(ram, 0x5cf074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5cf05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5cf05b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5cf05e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5cf05e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5cf061` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x5cf064` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x5cf067` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000110, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5cf069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5cf069` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5cf06c` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x5cf06f` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x5cf072` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000114, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5cf074` | **LOAD** | `(unique, 0x100001c3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5cf074` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000110, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5cf074` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000114, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5cf074` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5cf074` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5cf07d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000110, 4)` | Signed integer less-than (<) |
| 60 | `0x5cf07d` | **CBRANCH** | `` | `(ram, 0x5cf19e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5cf083` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 62 | `0x5cf083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5cf083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5cf08a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf840, 8), (stack, 0x4, 4), (unique, 0x10000110,...` | Direct function call |
| | | | | | |
| 65 | `0x5cf094` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000114, 4)` | Signed integer less-than (<) |
| 66 | `0x5cf094` | **CBRANCH** | `` | `(ram, 0x5cf09d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5cf096` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3b9aca00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5cf09b` | **BRANCH** | `` | `(ram, 0x5cf0ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x5cf09e` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000110, 4)` | Signed integer division |
| | | | | | |
| 70 | `0x5cf0a4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 71 | `0x5cf0a4` | **CBRANCH** | `` | `(ram, 0x5cf0ab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5cf0a6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5cf0ab` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5cf0af` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 75 | `0x5cf0af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5cf0af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5cf0b2` | **INT_NOTEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x5cf0b4` | **CBRANCH** | `` | `(ram, 0x5cf121, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5cf0b4` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x5cf0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000118, 4)` | Load value from memory address |
| 81 | `0x5cf0b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5cf0b9` | **CBRANCH** | `` | `(ram, 0x5cf11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5cf0bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5cf0bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5cf0be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5cf0be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5cf0c3` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 88 | `0x5cf0c6` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x100001cf, 4)` | Unsigned integer division |
| 89 | `0x5cf0c6` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5cf0c8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 91 | `0x5cf0cb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (unique, 0x100001d3, 4)` | Signed integer less-than (<) |
| 92 | `0x5cf0cb` | **CBRANCH** | `` | `(ram, 0x5cf0d2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5cf0cb` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5cf0cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x5cf0cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x5cf0d0` | **BRANCH** | `` | `(ram, 0x5cf0f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x5cf0d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5cf0d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x5cf0d5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 100 | `0x5cf0d8` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x5cf0dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5cf0e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 103 | `0x5cf0e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5cf0e4` | **CALL** | `` | `(ram, 0x5cf850, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 105 | `0x5cf0ec` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (const, 0x22, 4)` | Integer addition |
| 106 | `0x5cf0ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x5cf0ec` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| 108 | `0x5cf0ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5cf0f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5cf0f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x5cf0f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5cf0f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x5cf0fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cedd0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| | | | | | |
| 114 | `0x5cf100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 115 | `0x5cf106` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 116 | `0x5cf106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5cf106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5cf10e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x5cf10e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5cf111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x5cf111` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5cf114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x5cf114` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5cf117` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (const, 0x21, 4)` | Integer addition |
| 125 | `0x5cf117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x5cf117` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| 127 | `0x5cf117` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5cf11a` | **LOAD** | `(unique, 0x100001eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5cf11a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5cf11a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5cf125` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 132 | `0x5cf125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5cf125` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5cf128` | **INT_NOTEQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x5cf12a` | **CBRANCH** | `` | `(ram, 0x5cf19e, 1), (unique, 0x100001b2, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5cf12a` | **MULTIEQUAL** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5cf130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4)` | Load value from memory address |
| 138 | `0x5cf130` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5cf133` | **CBRANCH** | `` | `(ram, 0x5cf197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5cf135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5cf135` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5cf138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x5cf138` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x5cf13d` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 145 | `0x5cf140` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x100001f3, 4)` | Unsigned integer division |
| 146 | `0x5cf140` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5cf142` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x5cf145` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (unique, 0x100001f7, 4)` | Signed integer less-than (<) |
| 149 | `0x5cf145` | **CBRANCH** | `` | `(ram, 0x5cf14c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5cf145` | **CAST** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5cf147` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 152 | `0x5cf147` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x5cf14a` | **BRANCH** | `` | `(ram, 0x5cf16d, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x5cf14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5cf14c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x5cf14f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x5cf152` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 158 | `0x5cf155` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x5cf158` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 160 | `0x5cf158` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5cf15c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x5cf161` | **CALL** | `` | `(ram, 0x5cf850, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 163 | `0x5cf169` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0x22, 4)` | Integer addition |
| 164 | `0x5cf169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 165 | `0x5cf169` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 166 | `0x5cf169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5cf16d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x5cf16d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5cf170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5cf170` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5cf178` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cee80, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| | | | | | |
| 172 | `0x5cf181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 173 | `0x5cf183` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 174 | `0x5cf183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x5cf183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5cf18b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 177 | `0x5cf18b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x5cf18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x5cf18e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5cf191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x5cf191` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5cf194` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000207, 4), (const, 0x21, 4)` | Integer addition |
| 183 | `0x5cf194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x5cf194` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 185 | `0x5cf194` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5cf197` | **LOAD** | `(unique, 0x1000020f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5cf197` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5cf197` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5cf1a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |