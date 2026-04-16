# P-code Listing: `FUN_007e5e90`

> **Function:** `FUN_007e5e90` | **Entry:** `0x7e5e90` | **Total ops:** 351

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d25f0` | `0x7d25f0` | — | [method.md](../FUN_007d25f0_0x7d25f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| short | short | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e5e9f` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e5e9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e5e9f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7e5e9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7e5e9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e5ea3` | **CBRANCH** | `` | `(ram, 0x7e5f5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e5eaf` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000026e, 4)` | Direct function call |
| 7 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e5eaf` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7e5eaf` | **PTRSUB** | `(unique, 0x1000026e, 4)` | `(const, 0x0, 4), (const, 0x8e0d34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7e5eb7` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 17 | `0x7e5eb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7e5eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7e5eb7` | **COPY** | `(unique, 0x10000298, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 27 | `0x7e5eb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7e5eba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7e5eba` | **INT_AND** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x7e5ebc` | **CBRANCH** | `` | `(ram, 0x7e5ec3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7e5ebe` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x7e5ec0` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 33 | `0x7e5ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x7e5ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7e5ec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7e5eca` | **CBRANCH** | `` | `(ram, 0x7e60af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7e5ed6` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000026a, 4)` | Direct function call |
| 38 | `0x7e5ed6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7e5ed6` | **PTRSUB** | `(unique, 0x1000026a, 4)` | `(const, 0x0, 4), (const, 0x8e0d18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x7e5edb` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 41 | `0x7e5edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7e5edb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7e5eea` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000298, 4)` | Unsigned integer less-than (<) |
| 44 | `0x7e5eea` | **CBRANCH** | `` | `(ram, 0x7e5f15, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7e5eec` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 46 | `0x7e5eec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7e5eec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000298, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7e5eec` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7e5eec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7e5ef2` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 51 | `0x7e5ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x7e5ef2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7e5efb` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 54 | `0x7e5efb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7e5f03` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 56 | `0x7e5f03` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x7e5f0f` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x7e5f13` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 59 | `0x7e5f13` | **CBRANCH** | `` | `(ram, 0x7e5eec, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7e5f15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7e5f15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000298, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7e5f15` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x7e5f17` | **CBRANCH** | `` | `(ram, 0x7e5f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7e5f19` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 65 | `0x7e5f19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7e5f19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7e5f22` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 68 | `0x7e5f22` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7e5f2a` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 70 | `0x7e5f2a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7e5f32` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 72 | `0x7e5f32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x7e5f32` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7e5f32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7e5f38` | **COPY** | `(unique, 0x10000189, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7e5f3d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 77 | `0x7e5f3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x7e5f3f` | **CBRANCH** | `` | `(ram, 0x7e6067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7e5f45` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 80 | `0x7e5f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7e5f45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7e5f48` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x7e5f4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x7e5f54` | **CBRANCH** | `` | `(ram, 0x7e6071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7e5f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x7e5f61` | **CBRANCH** | `` | `(ram, 0x7e5eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7e5f67` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 88 | `0x7e5f67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7e5f67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7e5f6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x7e5f6a` | **INT_AND** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x7e5f6d` | **CBRANCH** | `` | `(ram, 0x7e5eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7e5f79` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000266, 4)` | Direct function call |
| 94 | `0x7e5f79` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7e5f79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7e5f79` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e5f79` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e5f79` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e5f79` | **PTRSUB** | `(unique, 0x10000266, 4)` | `(const, 0x0, 4), (const, 0x8e0d00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7e5f7e` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 101 | `0x7e5f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x7e5f7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7e5f91` | **INT_LESS** | `(unique, 0x1000024f, 1)` | `(unique, 0x17200, 4), (unique, 0x10000250, 4)` | Unsigned integer less-than (<) |
| 104 | `0x7e5f91` | **CBRANCH** | `` | `(ram, 0x7e5fbc, 1), (unique, 0x1000024f, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7e5f91` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x1000029c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7e5f91` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7e5f91` | **MULTIEQUAL** | `(unique, 0x10000258, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7e5f91` | **MULTIEQUAL** | `(unique, 0x10000259, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7e5f91` | **MULTIEQUAL** | `(unique, 0x1000025a, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7e5f91` | **MULTIEQUAL** | `(unique, 0x1000025b, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7e5f91` | **COPY** | `(unique, 0x1000029c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7e5f93` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 113 | `0x7e5f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x7e5f93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7e5f99` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 116 | `0x7e5f99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x7e5f99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7e5fa2` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 119 | `0x7e5fa2` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000254, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7e5fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x10000258, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7e5fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(unique, 0x10000259, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7e5fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(unique, 0x1000025a, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7e5fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x1000025b, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x7e5faa` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 125 | `0x7e5faa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7e5faa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7e5faa` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7e5faa` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7e5faa` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x7e5fb6` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000250, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 131 | `0x7e5fbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x7e5fbe` | **CBRANCH** | `` | `(ram, 0x7e5fd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7e5fc0` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 134 | `0x7e5fc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7e5fc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7e5fc9` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 137 | `0x7e5fc9` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000254, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7e5fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x10000258, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7e5fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(unique, 0x10000259, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7e5fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(unique, 0x1000025a, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7e5fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x1000025b, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x7e5fd1` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 143 | `0x7e5fd1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7e5fd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7e5fd1` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7e5fd1` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7e5fd1` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x7e5fd9` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 149 | `0x7e5fd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7e5fd9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000254, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7e5fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x10000258, 1), (stack, 0xfffffffffffffff0, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7e5fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(unique, 0x10000259, 1), (stack, 0xfffffffffffffff1, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7e5fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(unique, 0x1000025a, 1), (stack, 0xfffffffffffffff2, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7e5fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x1000025b, 1), (stack, 0xfffffffffffffff3, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7e5fd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7e5fdf` | **COPY** | `(unique, 0x10000169, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7e5fe4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 158 | `0x7e5fe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x7e5fe6` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 160 | `0x7e5fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7e5fe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7e5fe9` | **CBRANCH** | `` | `(ram, 0x7e5ff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7e5feb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x7e5ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x7e5ff5` | **CBRANCH** | `` | `(ram, 0x7e6000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7e5ff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x7e5ff9` | **INT_AND** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x7e5ffc` | **CBRANCH** | `` | `(ram, 0x7e6000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7e5ffe` | **COPY** | `(unique, 0x10000168, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x7e6000` | **MULTIEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x10000169, 1), (unique, 0x10000168, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7e6000` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x7e6008` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 173 | `0x7e6008` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7e6008` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7e6008` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7e6008` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7e6008` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7e6012` | **CBRANCH** | `` | `(ram, 0x7e61c3, 1), (unique, 0x10000292, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7e6012` | **BOOL_NEGATE** | `(unique, 0x10000292, 1)` | `(unique, 0x10000165, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 180 | `0x7e6018` | **PIECE** | `(unique, 0x10000219, 2)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 181 | `0x7e6018` | **PIECE** | `(unique, 0x1000021b, 3)` | `(stack, 0xfffffffffffffff2, 1), (unique, 0x10000219, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 182 | `0x7e601c` | **PIECE** | `(unique, 0x10000222, 2)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 183 | `0x7e601c` | **PIECE** | `(unique, 0x10000224, 3)` | `(stack, 0xfffffffffffffff3, 1), (unique, 0x10000222, 2)` | Concatenate two values into a larger one |
| 184 | `0x7e601c` | **INT_ZEXT** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000224, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 185 | `0x7e6020` | **PIECE** | `(unique, 0x1000022b, 2)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 186 | `0x7e6020` | **INT_ZEXT** | `(unique, 0x10000227, 4)` | `(unique, 0x1000022b, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 187 | `0x7e6024` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000024b, 4), (const, 0xff, 4)` | Bitwise AND |
| 188 | `0x7e6024` | **INT_ZEXT** | `(unique, 0x1000024b, 4)` | `(unique, 0x1000021b, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 189 | `0x7e602a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 190 | `0x7e602d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000021e, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x7e6032` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 192 | `0x7e6032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x7e6032` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7e6038` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 195 | `0x7e603a` | **INT_ZEXT** | `(unique, 0x10000230, 4)` | `(stack, 0xfffffffffffffff3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 196 | `0x7e603e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 197 | `0x7e6041` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000227, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x7e604c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 199 | `0x7e604e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x7e6051` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000230, 4)` | Integer addition |
| | | | | | |
| 201 | `0x7e6055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x7e605c` | **CBRANCH** | `` | `(ram, 0x7e61c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7e6067` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 204 | `0x7e6067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7e6067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7e606a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x7e606a` | **INT_AND** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x7e606d` | **CBRANCH** | `` | `(ram, 0x7e6071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7e606f` | **COPY** | `(unique, 0x10000188, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7e6071` | **MULTIEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x10000189, 1), (unique, 0x10000188, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7e6071` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x7e6079` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 213 | `0x7e6079` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x7e6083` | **CBRANCH** | `` | `(ram, 0x7e61c3, 1), (unique, 0x10000294, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7e6083` | **BOOL_NEGATE** | `(unique, 0x10000294, 1)` | `(unique, 0x10000185, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 216 | `0x7e6089` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x7e608e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 218 | `0x7e608e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x7e6093` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 220 | `0x7e6093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x7e6093` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7e609e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x7e60a7` | **CBRANCH** | `` | `(ram, 0x7e61c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7e60af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x7e60b7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 226 | `0x7e60b7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7e60b7` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x7e60bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x7e60c4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 236 | `0x7e60c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7e60c4` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x7e60c9` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 245 | `0x7e60c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x7e60c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7e60d2` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 248 | `0x7e60d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x7e60d4` | **COPY** | `(unique, 0x100001d2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7e60d9` | **CBRANCH** | `` | `(ram, 0x7e60ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7e60db` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 252 | `0x7e60db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7e60db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7e60de` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 255 | `0x7e60e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x7e60ea` | **CBRANCH** | `` | `(ram, 0x7e60f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7e60ee` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 258 | `0x7e60ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x7e60ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7e60f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x7e60f1` | **INT_AND** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x7e60f4` | **CBRANCH** | `` | `(ram, 0x7e60f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7e60f6` | **COPY** | `(unique, 0x100001d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7e60f8` | **MULTIEQUAL** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001d2, 1), (unique, 0x100001d1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7e60f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x7e6100` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 267 | `0x7e6100` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x7e610a` | **CBRANCH** | `` | `(ram, 0x7e6176, 1), (unique, 0x10000296, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7e610a` | **BOOL_NEGATE** | `(unique, 0x10000296, 1)` | `(unique, 0x100001ce, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 277 | `0x7e610c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x7e6111` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 279 | `0x7e6111` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7e6111` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x7e6116` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 288 | `0x7e6116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x7e6116` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7e6121` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x7e612a` | **CBRANCH** | `` | `(ram, 0x7e6176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x7e612c` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 293 | `0x7e612c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x7e612c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7e612c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7e6132` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 297 | `0x7e6132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x7e6134` | **CBRANCH** | `` | `(ram, 0x7e613e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x7e6136` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 300 | `0x7e6136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x7e6136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7e6139` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001df, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 303 | `0x7e6139` | **INT_AND** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 304 | `0x7e613c` | **CBRANCH** | `` | `(ram, 0x7e614a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7e613e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x7e6140` | **CBRANCH** | `` | `(ram, 0x7e6160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7e6142` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 308 | `0x7e6142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x7e6142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7e6145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x7e6145` | **INT_AND** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 312 | `0x7e6148` | **CBRANCH** | `` | `(ram, 0x7e6160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7e6150` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x1000025e, 4)` | Direct function call |
| 314 | `0x7e6150` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7e6150` | **PTRSUB** | `(unique, 0x1000025e, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x7e615f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 317 | `0x7e6166` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000262, 4)` | Direct function call |
| 318 | `0x7e6166` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7e6166` | **PTRSUB** | `(unique, 0x10000262, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x7e6175` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 321 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7e6176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x7e6182` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xffffffffffffffee, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7e618a` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xffffffffffffffed, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7e6192` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xffffffffffffffec, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7e6196` | **INT_ZEXT** | `(register, 0x4, 2)` | `(stack, 0xffffffffffffffe8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 333 | `0x7e619c` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x7e61a0` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7e61aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x7e61ae` | **INT_MULT** | `(unique, 0x1000020b, 2)` | `(register, 0x4, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 337 | `0x7e61b2` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000020b, 2), (unique, 0x1000020d, 2)` | Integer addition |
| | | | | | |
| 338 | `0x7e61b6` | **INT_ZEXT** | `(unique, 0x1000020d, 2)` | `(stack, 0xffffffffffffffe9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 339 | `0x7e61bb` | **CALL** | `` | `(ram, 0x7d25f0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 340 | `0x7e61bb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7e61bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0x4, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7e61bb` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7e61bb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7e61bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7e61bb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7e61bb` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x7e61ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x7e61ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 349 | `0x7e61ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 350 | `0x7e61ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |