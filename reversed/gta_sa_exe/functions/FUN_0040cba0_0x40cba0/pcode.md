# P-code Listing: `FUN_0040cba0`

> **Function:** `FUN_0040cba0` | **Entry:** `0x40cba0` | **Total ops:** 670

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567540` | `0x406450` | — | [method.md](../thunk_FUN_01567540_0x406450/method.md) | No |
| `FUN_00408e20` | `0x408e20` | — | [method.md](../FUN_00408e20_0x408e20/method.md) | No |
| `thunk_FUN_015664b0` | `0x409a90` | — | [method.md](../thunk_FUN_015664b0_0x409a90/method.md) | No |
| `thunk_FUN_004019b9` | `0x407ad0` | — | [method.md](../thunk_FUN_004019b9_0x407ad0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0156ce90` | `0x4074e0` | — | [method.md](../thunk_FUN_0156ce90_0x4074e0/method.md) | No |
| `thunk_FUN_0156c2c0` | `0x406a20` | — | [method.md](../thunk_FUN_0156c2c0_0x406a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| bool | bool | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40cba7` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40cbab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406450, 8)` | Direct function call |
| 2 | `0x40cbab` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40cbab` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40cbab` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40cbab` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40cbab` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40cbab` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40cbab` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40cbab` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x40cbb3` | **COPY** | `(unique, 0x100001b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x40cbb8` | **COPY** | `(unique, 0x100001b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x40cbbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408e20, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 13 | `0x40cbbd` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40cbbd` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x40cbbd` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40cbbd` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x40cbbd` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x40cbbd` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x40cbbd` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x40cbbd` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x40cbc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x40cbca` | **CBRANCH** | `` | `(ram, 0x40cf79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x40cbd5` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x40cbd8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x40cbd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x40cbd8` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x40cbe0` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Bitwise AND |
| 28 | `0x40cbe0` | **INT_EQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x40cbe2` | **CBRANCH** | `` | `(ram, 0x40cc9a, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 30 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x1000018a, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x1000019b, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x1000019c, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x1000019d, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x100001a6, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x40cbe2` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x40cbee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4e1f, 4), (unique, 0x10000186, 4)` | Signed integer less-than (<) |
| 44 | `0x40cbee` | **CBRANCH** | `` | `(ram, 0x40cc0b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x40cbf6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000186, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 46 | `0x40cbf6` | **CBRANCH** | `` | `(ram, 0x40cc0b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x40cbf8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 48 | `0x40cbff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409a90, 8), (unique, 0x6800, 4)` | Direct function call |
| 49 | `0x40cbff` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(unique, 0x1000018a, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40cbff` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(unique, 0x1000018b, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40cbff` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(unique, 0x1000018f, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x40cbff` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x10000193, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x40cbff` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(unique, 0x10000197, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x40cbff` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(unique, 0x1000019b, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x40cbff` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(unique, 0x1000019c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40cbff` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x1000019d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x40cc07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x40cc09` | **CBRANCH** | `` | `(ram, 0x40cc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(unique, 0x1000018a, 1), (unique, 0x1000018a, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018b, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(unique, 0x1000018f, 4), (unique, 0x1000018f, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000193, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(unique, 0x10000197, 4), (unique, 0x10000197, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(unique, 0x1000019b, 1), (unique, 0x1000019b, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(unique, 0x1000019c, 1), (unique, 0x1000019c, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x40cc0b` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(unique, 0x1000019d, 1), (unique, 0x1000019d, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x40cc11` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63e6, 4), (unique, 0x10000186, 4)` | Signed integer less-than (<) |
| 68 | `0x40cc11` | **CBRANCH** | `` | `(ram, 0x40cc9a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x40cc1d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000186, 4), (const, 0x649b, 4)` | Signed integer less-than (<) |
| 70 | `0x40cc1d` | **CBRANCH** | `` | `(ram, 0x40cc9a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x40cc1f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4), (const, 0xffff9c19, 4)` | Integer addition |
| | | | | | |
| 72 | `0x40cc26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407ad0, 8), (unique, 0x6800, 4)` | Direct function call |
| 73 | `0x40cc26` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40cc26` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40cc26` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40cc26` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40cc26` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40cc26` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40cc26` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40cc26` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x40cc2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x40cc30` | **CBRANCH** | `` | `(ram, 0x40cc9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40cc32` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x40cc33` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x10000186, 4)` | Direct function call |
| 92 | `0x40cc33` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x40cc33` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x40cc33` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x40cc33` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x40cc33` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x40cc33` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x40cc33` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40cc33` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x40cc38` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4), (unique, 0x10000181, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 101 | `0x40cc38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ac, 4)` | Load value from memory address |
| 102 | `0x40cc38` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x40cc38` | **CAST** | `(unique, 0x100002ac, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x40cc41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x40cc43` | **CBRANCH** | `` | `(ram, 0x40cc68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x40cc45` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4), (unique, 0x10000181, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 107 | `0x40cc45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x40cc45` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002b0, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x40cc45` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x40cc45` | **CAST** | `(unique, 0x100002b0, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x40cc52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x40cc52` | **PTRSUB** | `(unique, 0x100001c3, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x40cc52` | **INT_MULT** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 114 | `0x40cc52` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c3, 4), (unique, 0x10000243, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x40cc58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000181, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 116 | `0x40cc58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b1, 4)` | Load value from memory address |
| 117 | `0x40cc58` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 118 | `0x40cc58` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x40cc58` | **CAST** | `(unique, 0x100002b1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x40cc66` | **BRANCH** | `` | `(ram, 0x40cc6c, 1)` | Unconditional jump to target address |
| 121 | `0x40cc66` | **COPY** | `(unique, 0x100002a8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x40cc6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100001a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x40cc6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x40cc70` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffa...` | Integer addition |
| | | | | | |
| 125 | `0x40cc75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408e20, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 126 | `0x40cc75` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40cc75` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x40cc75` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x40cc75` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x40cc75` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x40cc75` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x40cc75` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x40cc75` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x40cc7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x40cc82` | **CBRANCH** | `` | `(ram, 0x40cf77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x40cc8b` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x40cc8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 138 | `0x40cc8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x40cc8e` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x40cc9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000186, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 141 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(unique, 0x1000018a, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(unique, 0x1000018b, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(unique, 0x1000018f, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4b...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x10000193, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4c...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(unique, 0x10000197, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4c...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(unique, 0x1000019b, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(unique, 0x1000019c, 1), (ram, 0x9654c4, 1), (ram, 0x9654...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x40cc9a` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(unique, 0x1000019d, 1), (ram, 0xb5f852, 1), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x40cc9d` | **CBRANCH** | `` | `(ram, 0x40cf77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x40cca6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000186, 4), (const, 0x14, 4)` | Integer multiplication |
| 151 | `0x40cca6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 152 | `0x40cca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b5, 4)` | Load value from memory address |
| 153 | `0x40cca6` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x40cca6` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x40ccad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x40ccaf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000186, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x40ccb6` | **CBRANCH** | `` | `(ram, 0x40ccd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x40ccb6` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x100001a6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x40ccb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 160 | `0x40ccb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x40ccb8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b9, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x40ccb8` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x40ccb8` | **CAST** | `(unique, 0x100002b9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x40ccbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 165 | `0x40ccbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 166 | `0x40ccbc` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x40ccbc` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x40ccc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x40ccc5` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x40ccc5` | **INT_MULT** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 171 | `0x40ccc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4), (unique, 0x1000024b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x40cccb` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 173 | `0x40ccd1` | **COPY** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x40ccd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x40ccd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001aa, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x40ccdf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8e4ca8, 4), (stack, 0xffffffffffffffac, 4)` | Unsigned integer less-than (<) |
| 177 | `0x40ccdf` | **CBRANCH** | `` | `(ram, 0x40ccff, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x40cce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x40cce6` | **CBRANCH** | `` | `(ram, 0x40cf77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x40ccec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x40ccf2` | **CBRANCH** | `` | `(ram, 0x40cf77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x40ccf8` | **COPY** | `(ram, 0x8e4a58, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x40ccff` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x40ccff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x40cd03` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x40cd0b` | **BRANCH** | `` | `(ram, 0x40cd10, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x40cd10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 188 | `0x40cd10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000186, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x40cd10` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x40cd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x40cd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x40cd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x40cd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x40cd10` | **MULTIEQUAL** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001b3, 1), (unique, 0x100001b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x40cd10` | **MULTIEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001b8, 1), (unique, 0x100001b6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x40cd13` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x40cd1c` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 205 | `0x40cd1f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x40cd1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x40cd1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 208 | `0x40cd1f` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x40cd26` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x40cd2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000223, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x40cd2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 212 | `0x40cd2c` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x40cd2c` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x40cd32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x40cd3a` | **CBRANCH** | `` | `(ram, 0x40cd40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 216 | `0x40cd3a` | **COPY** | `(unique, 0x10000298, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x40cd3c` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x40cd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000029c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x40cd45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ba0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x40cd47` | **CBRANCH** | `` | `(ram, 0x40cd56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x40cd49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x40cd49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x40cd49` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 224 | `0x40cd49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 225 | `0x40cd49` | **PTRSUB** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x40cd50` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x40cd5c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 228 | `0x40cd5c` | **CBRANCH** | `` | `(ram, 0x40cddb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x40cd64` | **LOAD** | `(unique, 0x100002c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 230 | `0x40cd64` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x40cd64` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000237, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 232 | `0x40cd64` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x40cd6b` | **CBRANCH** | `` | `(ram, 0x40cd7c, 1), (unique, 0x100001bf, 1)` | Conditional branch based on boolean condition |
| 234 | `0x40cd6b` | **BOOL_NEGATE** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001ae, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 235 | `0x40cd6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x40cd71` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 237 | `0x40cd71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x40cd71` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 239 | `0x40cd71` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x40cd71` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x40cd71` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x40cd71` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x40cd71` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x40cd71` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x40cd71` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x40cd71` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x40cd71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x40cd74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x40cd76` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x40cd7c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x40cd82` | **CBRANCH** | `` | `(ram, 0x40cd93, 1), (unique, 0x100001c1, 1)` | Conditional branch based on boolean condition |
| 259 | `0x40cd82` | **BOOL_NEGATE** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001b4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 260 | `0x40cd84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x40cd88` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 262 | `0x40cd88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x40cd88` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 264 | `0x40cd88` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x40cd88` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x40cd88` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x40cd88` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x40cd88` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x40cd88` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x40cd88` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x40cd88` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x40cd88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x40cd8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x40cd8d` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x40cd93` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002ce, 4), (const, 0xa, 4)` | Integer addition |
| 276 | `0x40cd93` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x40cd93` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 278 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x40cd93` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x40cd93` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 287 | `0x40cd93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x40cd97` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 289 | `0x40cd9f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 290 | `0x40cd9f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 291 | `0x40cd9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 292 | `0x40cd9f` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x40cda6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x40cda8` | **CBRANCH** | `` | `(ram, 0x40cdb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x40cdaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x40cdac` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x40cdb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x40cdb6` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 299 | `0x40cdb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x40cdb6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 301 | `0x40cdb6` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x40cdb6` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x40cdb6` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40cdb6` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40cdb6` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40cdb6` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40cdb6` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x40cdb6` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x40cdb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x40cdb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x40cdbc` | **CBRANCH** | `` | `(ram, 0x40ce1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x40cdbe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 313 | `0x40cdc6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 314 | `0x40cdc6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 315 | `0x40cdc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 316 | `0x40cdc6` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x40cdcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x40cdcf` | **CBRANCH** | `` | `(ram, 0x40ce1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x40cdd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x40cdd3` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x40cde1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x63e7, 4)` | Signed integer less-than (<) |
| 322 | `0x40cde1` | **CBRANCH** | `` | `(ram, 0x40ce07, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x40cde9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x649a, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 324 | `0x40cde9` | **CBRANCH** | `` | `(ram, 0x40ce07, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x40cdf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x40cdf2` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x40cdf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x40cdff` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x40ce0b` | **BOOL_NEGATE** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001b4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 330 | `0x40ce0d` | **CBRANCH** | `` | `(ram, 0x40ce1d, 1), (unique, 0x100001b5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x40ce17` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 332 | `0x40ce17` | **CBRANCH** | `` | `(ram, 0x40cef8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1), (ram, 0x9654c4, 1...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x40ce1d` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x40ce1d` | **COPY** | `(unique, 0x1000028c, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x40ce25` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| | | | | | |
| 343 | `0x40ce32` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb0, 4)` | Integer addition |
| | | | | | |
| 344 | `0x40ce34` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 345 | `0x40ce37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x40ce37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002da, 4), (stack, 0xfff...` | Store value to memory address |
| 347 | `0x40ce37` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x40ce37` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x40ce37` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x40ce37` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x40ce37` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x40ce37` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x40ce37` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x40ce37` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x40ce37` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0x8e4aa0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x40ce37` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x40ce3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 358 | `0x40ce3d` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x40ce3d` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40ce3d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x40ce3d` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x40ce3d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x40ce3d` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x40ce3d` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x40ce3d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40ce3d` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x8e4a60, 4)` | Pointer subtraction or struct field offset access |
| 367 | `0x40ce3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x40ce47` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa...` | Integer addition |
| | | | | | |
| 369 | `0x40ce4f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002de, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 370 | `0x40ce4f` | **CBRANCH** | `` | `(ram, 0x40ce59, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x40ce4f` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x40ce53` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffb0, 4)` | Signed integer less-than (<) |
| 373 | `0x40ce53` | **CBRANCH** | `` | `(ram, 0x40cef2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x40ce5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffbc, 4), (regis...` | Store value to memory address |
| | | | | | |
| 375 | `0x40ce5f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x40ce6c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 377 | `0x40ce6c` | **CBRANCH** | `` | `(ram, 0x40ce95, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x40ce6e` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 379 | `0x40ce6e` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x40ce6e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000023b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 381 | `0x40ce6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x40ce75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 383 | `0x40ce77` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 384 | `0x40ce77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x40ce77` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 386 | `0x40ce77` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x40ce77` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x40ce77` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x40ce77` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x40ce77` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x40ce77` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x40ce77` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x40ce77` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x40ce77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x40ce7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 396 | `0x40ce7c` | **CBRANCH** | `` | `(ram, 0x40ce83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x40ce7e` | **COPY** | `(unique, 0x100001b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x40ce83` | **LOAD** | `(unique, 0x100002ea, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 399 | `0x40ce83` | **MULTIEQUAL** | `(unique, 0x100001b0, 1)` | `(unique, 0x100001ae, 1), (unique, 0x100001b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x40ce83` | **PTRSUB** | `(unique, 0x1000023f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x40ce83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000023f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 402 | `0x40ce83` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x40ce8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 404 | `0x40ce8c` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 405 | `0x40ce8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x40ce8c` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 407 | `0x40ce8c` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x40ce8c` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x40ce8c` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x40ce8c` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x40ce8c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x40ce8c` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x40ce8c` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x40ce8c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x40ce8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x40ce8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x40ce91` | **CBRANCH** | `` | `(ram, 0x40cea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x40ce9a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc8, 4), (stack, 0xffffffffffffffac, 4)` | Unsigned integer less-than (<) |
| 419 | `0x40ce9a` | **CBRANCH** | `` | `(ram, 0x40cea1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x40ce9c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x40ce9c` | **MULTIEQUAL** | `(unique, 0x100001af, 1)` | `(unique, 0x100001ae, 1), (unique, 0x100001b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x40ce9c` | **COPY** | `(unique, 0x100001b7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x40cea1` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x40cea1` | **MULTIEQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b0, 1), (unique, 0x100001af, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x40cea1` | **MULTIEQUAL** | `(unique, 0x100001b6, 1)` | `(unique, 0x100001b4, 1), (unique, 0x100001b7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x40cea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x40cea3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 442 | `0x40cea3` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x40cea3` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x40cea3` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x40cea3` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x40cea3` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x40cea3` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x40cea3` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x40cea3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x40cea3` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x40cea7` | **CALL** | `` | `(ram, 0x4074e0, 8)` | Direct function call |
| 452 | `0x40cea7` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x40cea7` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x40cea7` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x40cea7` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x40cea7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x40cea7` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x40cea7` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x40cea7` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x40ceb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x40ceb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x40ceb2` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x40ceb8` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 464 | `0x40ceb9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 465 | `0x40ceb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x40cec1` | **CBRANCH** | `` | `(ram, 0x40ced7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x40cec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x40cec3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x40cec3` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x40cecb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 471 | `0x40cece` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 472 | `0x40cecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x40cecf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 474 | `0x40cecf` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x40cecf` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x40cecf` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x40cecf` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(register, 0x4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x40cecf` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x40cecf` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x40cecf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x40cecf` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(register, 0x4, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x40ced7` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x40cedb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x40cedb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 492 | `0x40cedb` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x40cedb` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(const, 0x0, 4), (const, 0x8e4cc4, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x40cedb` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x40cee2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 496 | `0x40ceea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 497 | `0x40ceea` | **CBRANCH** | `` | `(ram, 0x40cd10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x40cef2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffac, 4)` | Integer subtraction |
| | | | | | |
| 499 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1), (ram, 0x9654c4, 1...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x40cef8` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x40cef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x40ceff` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 509 | `0x40ceff` | **CBRANCH** | `` | `(ram, 0x40cf1d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x40cf05` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| | | | | | |
| 511 | `0x40cf08` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffb0, 4)` | Integer addition |
| | | | | | |
| 512 | `0x40cf0f` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x10, 4), (stack, 0xffffffffffffffb0, 4)` | Integer subtraction |
| | | | | | |
| 513 | `0x40cf11` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4), (const, 0x8e4a60, 4)` | Pointer subtraction or struct field offset access |
| 514 | `0x40cf11` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cf, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x40cf18` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x40cf1b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 517 | `0x40cf1b` | **CBRANCH** | `` | `(ram, 0x40cf1d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 518 | `0x40cf1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 519 | `0x40cf1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 520 | `0x40cf1b` | **BRANCH** | `` | `(ram, 0x40cf1b, 1)` | Unconditional jump to target address |
| 521 | `0x40cf1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x40cf1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x40cf1b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x40cf1b` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x40cf1b` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x40cf1b` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x40cf1b` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x40cf1b` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x40cf1b` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x40cf1b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x40cf1b` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x40cf1b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x40cf1b` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1), (ram, 0x9654c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x40cf1d` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x40cf1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x40cf29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 551 | `0x40cf29` | **PTRSUB** | `(unique, 0x100001eb, 4)` | `(const, 0x0, 4), (const, 0x8e4cac, 4)` | Pointer subtraction or struct field offset access |
| 552 | `0x40cf29` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001eb, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x40cf34` | **CALL** | `` | `(ram, 0x406a20, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 554 | `0x40cf34` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x40cf34` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x40cf34` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x40cf34` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x40cf34` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x40cf34` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x40cf34` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x40cf34` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x40cf3b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer multiplication |
| | | | | | |
| 563 | `0x40cf43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 564 | `0x40cf43` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x40cf43` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x40cf43` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x40cf43` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x40cf43` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x40cf43` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x40cf43` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x40cf43` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x40cf43` | **PTRSUB** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x40cf43` | **INT_MULT** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 574 | `0x40cf43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d7, 4), (unique, 0x10000277, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x40cf4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 576 | `0x40cf4d` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x40cf4d` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x40cf4d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x40cf4d` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x40cf4d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x40cf4d` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x40cf4d` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x40cf4d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x40cf4d` | **PTRSUB** | `(unique, 0x100001db, 4)` | `(const, 0x0, 4), (const, 0x8e4ae4, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x40cf4d` | **INT_MULT** | `(unique, 0x1000027f, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 586 | `0x40cf4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4), (unique, 0x1000027f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x40cf53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x40cf53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f6, 4), (stack, 0xfff...` | Store value to memory address |
| 589 | `0x40cf53` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x40cf53` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x40cf53` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x40cf53` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x40cf53` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x40cf53` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x40cf53` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x40cf53` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x40cf53` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0x8e4aec, 4)` | Pointer subtraction or struct field offset access |
| 598 | `0x40cf53` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x40cf59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001df, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x40cf59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fa, 4), (stack, 0xfff...` | Store value to memory address |
| 601 | `0x40cf59` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x40cf59` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x40cf59` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x40cf59` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x40cf59` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x40cf59` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x40cf59` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x40cf59` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x40cf59` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0x8e4ae8, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x40cf59` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x40cf5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 612 | `0x40cf5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fe, 4), (const, 0x0, 4)` | Store value to memory address |
| 613 | `0x40cf5f` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x40cf5f` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x40cf5f` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x40cf5f` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x40cf5f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x40cf5f` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x40cf5f` | **INDIRECT** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x40cf5f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x40cf5f` | **PTRSUB** | `(unique, 0x100001e7, 4)` | `(const, 0x0, 4), (const, 0x8e4af0, 4)` | Pointer subtraction or struct field offset access |
| 622 | `0x40cf5f` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x40cf6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x40cf6f` | **CBRANCH** | `` | `(ram, 0x40cf77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x40cf71` | **COPY** | `(ram, 0x9654c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1), (ram, 0x9654c4, 1), (ram, 0x9654c4, 1...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x40cf79` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x40cf7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 635 | `0x40cf7e` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 636 | `0x40cf7e` | **COPY** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4)` | Direct copy/assignment of a value |
| 637 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 638 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 639 | `0x40cf7e` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 640 | `0x40cf7e` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 641 | `0x40cf7e` | **COPY** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1)` | Direct copy/assignment of a value |
| 642 | `0x40cf7e` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 643 | `0x40cf7e` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 644 | `0x40cf7e` | **COPY** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4)` | Direct copy/assignment of a value |
| 645 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 646 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 647 | `0x40cf7e` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 648 | `0x40cf7e` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 649 | `0x40cf7e` | **COPY** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1)` | Direct copy/assignment of a value |
| 650 | `0x40cf7e` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 651 | `0x40cf7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 652 | `0x40cf7e` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 653 | `0x40cf7e` | **COPY** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4)` | Direct copy/assignment of a value |
| 654 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 655 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 656 | `0x40cf7e` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 657 | `0x40cf7e` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 658 | `0x40cf7e` | **COPY** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1)` | Direct copy/assignment of a value |
| 659 | `0x40cf7e` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 660 | `0x40cf7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 661 | `0x40cf7e` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 662 | `0x40cf7e` | **COPY** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4)` | Direct copy/assignment of a value |
| 663 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 664 | `0x40cf7e` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 665 | `0x40cf7e` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 666 | `0x40cf7e` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 667 | `0x40cf7e` | **COPY** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1)` | Direct copy/assignment of a value |
| 668 | `0x40cf7e` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 669 | `0x40cf7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |