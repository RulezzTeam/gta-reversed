# P-code Listing: `FUN_00572440`

> **Function:** `FUN_00572440` | **Entry:** `0x572440` | **Total ops:** 239

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015699c0` | `0x443f80` | — | [method.md](../thunk_FUN_015699c0_0x443f80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba1de8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x57244b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x572453` | **CBRANCH** | `` | `(ram, 0x57257e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x57245d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba1df2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x572462` | **BRANCH** | `` | `(ram, 0x572470, 1)` | Unconditional jump to target address |
| 5 | `0x572462` | **COPY** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x572470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x572470` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x572470` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x572470` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (ram, 0x8d1344, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (ram, 0x8d1346, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (ram, 0x8d1350, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (ram, 0x8d1352, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (ram, 0x8d135c, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x572470` | **MULTIEQUAL** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (ram, 0x8d135e, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x572470` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x572470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x572474` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x572474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x572474` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x572478` | **INT_ZEXT** | `(register, 0x14, 4)` | `(ram, 0x8d1344, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x57247f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d1345, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x572486` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x572489` | **INT_ZEXT** | `(register, 0xc, 4)` | `(ram, 0x8d1350, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x572490` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x572493` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8d135c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x57249a` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x57249d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 32 | `0x57249f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x5724a2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d1351, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x5724a9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x5724ac` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5724ae` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d135d, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x5724b5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x5724b8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 39 | `0x5724ba` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d1346, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x5724c1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5724c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 42 | `0x5724c3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x5724c6` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x5724c9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5724cb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d1352, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x5724d2` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x5724d5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5724d7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d135e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x5724de` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x5724e1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 51 | `0x5724e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 52 | `0x5724e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5724eb` | **CBRANCH** | `` | `(ram, 0x572512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5724f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5724f3` | **CBRANCH** | `` | `(ram, 0x572512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5724f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5724f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443f80, 8), (unique, 0x6600, 4)` | Direct function call |
| 58 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5724f9` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5724f9` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x572505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x572507` | **CBRANCH** | `` | `(ram, 0x572512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x572509` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x572509` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x57250c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x57250e` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 74 | `0x572510` | **BRANCH** | `` | `(ram, 0x572517, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x572512` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x572512` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (ram, 0x8d1344, 1), (ram, 0x8d1344, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (ram, 0x8d1346, 1), (ram, 0x8d1346, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (ram, 0x8d1350, 1), (ram, 0x8d1350, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (ram, 0x8d1352, 1), (ram, 0x8d1352, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (ram, 0x8d135c, 1), (ram, 0x8d135c, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x572512` | **MULTIEQUAL** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (ram, 0x8d135e, 1), (ram, 0x8d135e, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x572512` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x572515` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x9f, 1)` | Bitwise AND |
| | | | | | |
| 88 | `0x572517` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x572517` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 90 | `0x572517` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x572517` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (ram, 0x8d1344, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x572517` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x572517` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (ram, 0x8d1346, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x572517` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (ram, 0x8d1350, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x572517` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x572517` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (ram, 0x8d1352, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x572517` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (ram, 0x8d135c, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x572517` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x572517` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x572517` | **MULTIEQUAL** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (ram, 0x8d135e, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x572517` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x572517` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x57251a` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x572520` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x78, 4), (unique, 0x1000006b, 4)` | Unsigned integer less-than (<) |
| 113 | `0x572520` | **CBRANCH** | `` | `(ram, 0x572527, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x572522` | **COPY** | `(register, 0x0, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x572527` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x572527` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006b, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x572529` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x572529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 119 | `0x572529` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x572529` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x572529` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x572529` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x572529` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x572529` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x572529` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x572529` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x572529` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x572529` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x572529` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x57252c` | **CBRANCH** | `` | `(ram, 0x57253d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x572533` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x38, 1)` | Unsigned integer less-than (<) |
| 132 | `0x572533` | **CBRANCH** | `` | `(ram, 0x57253a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x572535` | **COPY** | `(register, 0x0, 1)` | `(const, 0x37, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x57253a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x57253a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 136 | `0x57253a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x57253a` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57253a` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57253a` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57253a` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57253a` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57253a` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57253a` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57253a` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57253a` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57253a` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (ram, 0x8d1344, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (ram, 0x8d1346, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (ram, 0x8d1350, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (ram, 0x8d1352, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (ram, 0x8d135c, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x57253d` | **MULTIEQUAL** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (ram, 0x8d135e, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x57253d` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x572540` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 158 | `0x572540` | **CBRANCH** | `` | `(ram, 0x572547, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x572542` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x572547` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x57254a` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x10000093, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x57254a` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(register, 0x14, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x57254a` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (unique, 0x10000097, 8)` | Unsigned integer division |
| 164 | `0x57254a` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 165 | `0x57254a` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x57254c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x57254f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x57254f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 169 | `0x57254f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x57254f` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57254f` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57254f` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57254f` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57254f` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57254f` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57254f` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57254f` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57254f` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57254f` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x572555` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x1000009f, 4)` | Sign-extend integer to a larger bit-width |
| 181 | `0x572555` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(register, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x572555` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (unique, 0x100000a3, 8)` | Unsigned integer division |
| 183 | `0x572555` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 184 | `0x572555` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x572557` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x572557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 187 | `0x572557` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 188 | `0x572557` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x572557` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x572557` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x572557` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x572557` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x572557` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x572557` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x572557` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x572557` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x572557` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x57255d` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer division |
| | | | | | |
| 199 | `0x57255f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xba1de8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 200 | `0x572566` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x572566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 202 | `0x572566` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 203 | `0x572566` | **INDIRECT** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x572566` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x572566` | **INDIRECT** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x572566` | **INDIRECT** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x572566` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x572566` | **INDIRECT** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x572566` | **INDIRECT** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x572566` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x572566` | **INDIRECT** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x572566` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x57256d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 214 | `0x572574` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100000ab, 4)` | Signed integer less-than (<) |
| 215 | `0x572574` | **CBRANCH** | `` | `(ram, 0x572470, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 216 | `0x572574` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 217 | `0x572574` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1), (ram, 0x8d1344, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1), (ram, 0x8d1346, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1), (ram, 0x8d1350, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1), (ram, 0x8d1352, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1), (ram, 0x8d135c, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x57257e` | **MULTIEQUAL** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1), (ram, 0x8d135e, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x57257e` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x572581` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x572581` | **COPY** | `(ram, 0x8d1344, 1)` | `(ram, 0x8d1344, 1)` | Direct copy/assignment of a value |
| 230 | `0x572581` | **COPY** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1)` | Direct copy/assignment of a value |
| 231 | `0x572581` | **COPY** | `(ram, 0x8d1346, 1)` | `(ram, 0x8d1346, 1)` | Direct copy/assignment of a value |
| 232 | `0x572581` | **COPY** | `(ram, 0x8d1350, 1)` | `(ram, 0x8d1350, 1)` | Direct copy/assignment of a value |
| 233 | `0x572581` | **COPY** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1)` | Direct copy/assignment of a value |
| 234 | `0x572581` | **COPY** | `(ram, 0x8d1352, 1)` | `(ram, 0x8d1352, 1)` | Direct copy/assignment of a value |
| 235 | `0x572581` | **COPY** | `(ram, 0x8d135c, 1)` | `(ram, 0x8d135c, 1)` | Direct copy/assignment of a value |
| 236 | `0x572581` | **COPY** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1)` | Direct copy/assignment of a value |
| 237 | `0x572581` | **COPY** | `(ram, 0x8d135e, 1)` | `(ram, 0x8d135e, 1)` | Direct copy/assignment of a value |
| 238 | `0x572581` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |