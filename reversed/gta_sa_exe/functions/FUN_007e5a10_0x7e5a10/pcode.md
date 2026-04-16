# P-code Listing: `FUN_007e5a10`

> **Function:** `FUN_007e5a10` | **Entry:** `0x7e5a10` | **Total ops:** 483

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
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `_strtod` | `0x826071` | — | [method.md](../strtod_0x826071/method.md) | No |
| `FUN_007d20b0` | `0x7d20b0` | — | [method.md](../FUN_007d20b0_0x7d20b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| double | double | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e5a10` | **COPY** | `(unique, 0x10000393, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e5a1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7e5a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fb, 4)` | Load value from memory address |
| 3 | `0x7e5a1b` | **CAST** | `(unique, 0x100003fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7e5a1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x7e5a1e` | **INT_AND** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x7e5a20` | **CBRANCH** | `` | `(ram, 0x7e5a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7e5a28` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000036c, 4)` | Direct function call |
| 8 | `0x7e5a28` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e5a28` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e5a28` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e5a28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e5a28` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(const, 0x0, 4), (const, 0x8e0ce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7e5a30` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e5a30` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e5a30` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e5a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7e5a30` | **COPY** | `(unique, 0x10000397, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7e5a34` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7e5a39` | **CALL** | `(unique, 0x1000043f, 4)` | `(ram, 0x7debd0, 8), (unique, 0x10000393, 4), (unique, 0x6...` | Direct function call |
| 20 | `0x7e5a39` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7e5a39` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7e5a39` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e5a39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7e5a39` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7e5a43` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (register, 0...` | Direct function call |
| 26 | `0x7e5a43` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7e5a43` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7e5a43` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7e5a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x7e5a4b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000393, 4), (register, 0...` | Direct function call |
| 31 | `0x7e5a4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7e5a4b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7e5a4b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7e5a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7e5a50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x11c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7e5a50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x7e5a59` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 38 | `0x7e5a59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x7e5a5b` | **COPY** | `(unique, 0x1000023d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7e5a60` | **CBRANCH** | `` | `(ram, 0x7e5ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7e5a66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7e5a66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000447, 4)` | Load value from memory address |
| 43 | `0x7e5a66` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7e5a69` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x7e5a6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7e5a75` | **CBRANCH** | `` | `(ram, 0x7e5cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7e5a80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000105, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x7e5a80` | **INT_AND** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x7e5a82` | **CBRANCH** | `` | `(ram, 0x7e5b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7e5a8e` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000368, 4)` | Direct function call |
| 51 | `0x7e5a8e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7e5a8e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7e5a8e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7e5a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7e5a8e` | **PTRSUB** | `(unique, 0x10000368, 4)` | `(const, 0x0, 4), (const, 0x8e0ccc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x7e5a93` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7e5a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041f, 4)` | Load value from memory address |
| 58 | `0x7e5a93` | **CAST** | `(unique, 0x1000041f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7e5aa6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 60 | `0x7e5aa6` | **CBRANCH** | `` | `(ram, 0x7e5ad1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7e5aa6` | **COPY** | `(unique, 0x100003cb, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7e5aa8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7e5aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000423, 4)` | Load value from memory address |
| 64 | `0x7e5aa8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003cb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7e5aa8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7e5aa8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7e5aa8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7e5aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7e5aa8` | **CAST** | `(unique, 0x10000423, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7e5aae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7e5aae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000427, 4)` | Load value from memory address |
| 72 | `0x7e5aae` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7e5ab7` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 74 | `0x7e5ab7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7e5ab7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7e5ab7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7e5ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x7e5abf` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 79 | `0x7e5abf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7e5abf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7e5abf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7e5abf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x7e5acb` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 84 | `0x7e5acf` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 85 | `0x7e5acf` | **CBRANCH** | `` | `(ram, 0x7e5aa8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7e5ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x7e5ad1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003cb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7e5ad1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7e5ad1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7e5ad1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7e5ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x7e5ad3` | **CBRANCH** | `` | `(ram, 0x7e5aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7e5ad5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7e5ad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042b, 4)` | Load value from memory address |
| 95 | `0x7e5ad5` | **CAST** | `(unique, 0x1000042b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7e5ade` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 97 | `0x7e5ade` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e5ade` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e5ade` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7e5ade` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x7e5ae6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 102 | `0x7e5ae6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7e5ae6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7e5ae6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7e5ae6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7e5aee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x11c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7e5aee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x7e5aee` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7e5aee` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7e5aee` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7e5aee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x7e5af4` | **COPY** | `(unique, 0x1000017d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7e5af9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 114 | `0x7e5af9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7e5afb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7e5afb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042f, 4)` | Load value from memory address |
| 117 | `0x7e5afb` | **CAST** | `(unique, 0x1000042f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7e5afe` | **CBRANCH** | `` | `(ram, 0x7e5b0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7e5b00` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7e5b05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x7e5b0a` | **CBRANCH** | `` | `(ram, 0x7e5b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7e5b0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000165, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x7e5b0e` | **INT_AND** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 124 | `0x7e5b11` | **CBRANCH** | `` | `(ram, 0x7e5b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7e5b13` | **COPY** | `(unique, 0x1000017c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7e5b15` | **MULTIEQUAL** | `(unique, 0x10000179, 1)` | `(unique, 0x1000017d, 1), (unique, 0x1000017c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7e5b15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x7e5b1d` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x7...` | Direct function call |
| 129 | `0x7e5b1d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7e5b1d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7e5b1d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7e5b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x7e5b25` | **BOOL_NEGATE** | `(unique, 0x1000017b, 1)` | `(unique, 0x10000179, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 134 | `0x7e5b27` | **CBRANCH** | `` | `(ram, 0x7e5e83, 1), (unique, 0x1000017b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7e5b2d` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 136 | `0x7e5b2d` | **COPY** | `(unique, 0x1000039b, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7e5b31` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x7e5b31` | **COPY** | `(unique, 0x100003a7, 4)` | `(stack, 0xfffffffffffffff1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7e5b35` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x7e5b35` | **COPY** | `(unique, 0x100003b3, 4)` | `(stack, 0xfffffffffffffff2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7e5b39` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000039b, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x7e5b3f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 143 | `0x7e5b42` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003a7, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x7e5b47` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x110, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7e5b47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000433, 4)` | Load value from memory address |
| 146 | `0x7e5b47` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7e5b4d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 148 | `0x7e5b4f` | **SUBPIECE** | `(stack, 0xfffffffffffffff3, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 149 | `0x7e5b53` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x7e5b56` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003b3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x7e5b5c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x7e5b61` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 153 | `0x7e5b63` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 154 | `0x7e5b66` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 155 | `0x7e5b6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x7e5b6f` | **BRANCH** | `` | `(ram, 0x7e5c7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x7e5b78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x7e5b7a` | **CBRANCH** | `` | `(ram, 0x7e5a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7e5b80` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x7e5b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7e5b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7e5b83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x7e5b83` | **INT_AND** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x7e5b86` | **CBRANCH** | `` | `(ram, 0x7e5a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7e5b92` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000364, 4)` | Direct function call |
| 166 | `0x7e5b92` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7e5b92` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7e5b92` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7e5b92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7e5b92` | **PTRSUB** | `(unique, 0x10000364, 4)` | `(const, 0x0, 4), (const, 0x8e0cb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7e5b97` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7e5b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000403, 4)` | Load value from memory address |
| 173 | `0x7e5b97` | **CAST** | `(unique, 0x10000403, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7e5baa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 175 | `0x7e5baa` | **CBRANCH** | `` | `(ram, 0x7e5bd5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7e5baa` | **COPY** | `(unique, 0x100003c3, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7e5bac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7e5bac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000407, 4)` | Load value from memory address |
| 179 | `0x7e5bac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7e5bac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7e5bac` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7e5bac` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7e5bac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7e5bac` | **CAST** | `(unique, 0x10000407, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7e5bb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7e5bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4)` | Load value from memory address |
| 187 | `0x7e5bb2` | **CAST** | `(unique, 0x1000040b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7e5bbb` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 189 | `0x7e5bbb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e5bbb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7e5bbb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7e5bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x7e5bc3` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 194 | `0x7e5bc3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7e5bc3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7e5bc3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7e5bc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x7e5bcf` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 199 | `0x7e5bd3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 200 | `0x7e5bd3` | **CBRANCH** | `` | `(ram, 0x7e5bac, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7e5bd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x7e5bd5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7e5bd5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7e5bd5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7e5bd5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7e5bd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x7e5bd7` | **CBRANCH** | `` | `(ram, 0x7e5bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7e5bd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7e5bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040f, 4)` | Load value from memory address |
| 210 | `0x7e5bd9` | **CAST** | `(unique, 0x1000040f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7e5be2` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 212 | `0x7e5be2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7e5be2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7e5be2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7e5be2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x7e5bea` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 217 | `0x7e5bea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7e5bea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7e5bea` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7e5bea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x7e5bf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x11c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7e5bf2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x7e5bf2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7e5bf2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7e5bf2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7e5bf2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x7e5bf8` | **COPY** | `(unique, 0x100001fa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7e5bfd` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 229 | `0x7e5bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x7e5bff` | **CBRANCH** | `` | `(ram, 0x7e5c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7e5c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7e5c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000417, 4)` | Load value from memory address |
| 233 | `0x7e5c01` | **CAST** | `(unique, 0x10000417, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7e5c04` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 235 | `0x7e5c0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x7e5c10` | **CBRANCH** | `` | `(ram, 0x7e5c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7e5c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7e5c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000413, 4)` | Load value from memory address |
| 239 | `0x7e5c14` | **CAST** | `(unique, 0x10000413, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7e5c17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x7e5c17` | **INT_AND** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 242 | `0x7e5c1a` | **CBRANCH** | `` | `(ram, 0x7e5c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x7e5c1c` | **COPY** | `(unique, 0x100001f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7e5c1e` | **MULTIEQUAL** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001fa, 1), (unique, 0x100001f9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7e5c1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x7e5c26` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x7...` | Direct function call |
| 247 | `0x7e5c26` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7e5c26` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7e5c26` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7e5c26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7e5c2e` | **BOOL_NEGATE** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001f6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 252 | `0x7e5c30` | **CBRANCH** | `` | `(ram, 0x7e5e83, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7e5c36` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 254 | `0x7e5c36` | **COPY** | `(unique, 0x1000039f, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7e5c3a` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 256 | `0x7e5c3a` | **COPY** | `(unique, 0x100003ab, 4)` | `(stack, 0xfffffffffffffff1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x7e5c3e` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 258 | `0x7e5c3e` | **COPY** | `(unique, 0x100003b7, 4)` | `(stack, 0xfffffffffffffff2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7e5c42` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000039f, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 260 | `0x7e5c47` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 261 | `0x7e5c4a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003ab, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x7e5c50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x110, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7e5c50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041b, 4)` | Load value from memory address |
| 264 | `0x7e5c50` | **CAST** | `(unique, 0x1000041b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7e5c56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 266 | `0x7e5c58` | **SUBPIECE** | `(stack, 0xfffffffffffffff3, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 267 | `0x7e5c5c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 268 | `0x7e5c5f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100003b7, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 269 | `0x7e5c65` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 270 | `0x7e5c6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 271 | `0x7e5c6f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 272 | `0x7e5c72` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 273 | `0x7e5c74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x7e5c7b` | **MULTIEQUAL** | `(unique, 0x100001ff, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7e5c7b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7e5c7b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7e5c7b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x7e5c7d` | **CBRANCH** | `` | `(ram, 0x7e5e83, 1), (unique, 0x10000388, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7e5c7d` | **BOOL_NEGATE** | `(unique, 0x10000388, 1)` | `(unique, 0x100001ff, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 280 | `0x7e5c83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x11c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7e5c83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x7e5c89` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 283 | `0x7e5c89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x7e5c8b` | **CBRANCH** | `` | `(ram, 0x7e5c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x7e5c8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7e5c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000437, 4)` | Load value from memory address |
| 287 | `0x7e5c8d` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7e5c90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000205, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x7e5c90` | **INT_AND** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x7e5c93` | **CBRANCH** | `` | `(ram, 0x7e5ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7e5c95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x7e5c97` | **CBRANCH** | `` | `(ram, 0x7e5cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7e5c99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7e5c99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000043b, 4)` | Load value from memory address |
| 295 | `0x7e5c99` | **CAST** | `(unique, 0x1000043b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7e5c9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000209, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x7e5c9c` | **INT_AND** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x7e5c9f` | **CBRANCH** | `` | `(ram, 0x7e5cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x7e5ca7` | **CALL** | `` | `(ram, 0x7d3620, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 300 | `0x7e5ca7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7e5ca7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7e5ca7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7e5ca7` | **PTRSUB** | `(unique, 0x10000348, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x7e5cb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 305 | `0x7e5cbd` | **CALL** | `` | `(ram, 0x7d3550, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 306 | `0x7e5cbd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7e5cbd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7e5cbd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7e5cbd` | **PTRSUB** | `(unique, 0x1000034c, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x7e5ccc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 311 | `0x7e5ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7e5ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000443, 4)` | Load value from memory address |
| 313 | `0x7e5ccd` | **CAST** | `(unique, 0x10000443, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7e5cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 315 | `0x7e5cd0` | **INT_AND** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 316 | `0x7e5cd3` | **CBRANCH** | `` | `(ram, 0x7e5cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x7e5cd5` | **COPY** | `(unique, 0x1000023c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x7e5cd7` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(unique, 0x1000023d, 1), (unique, 0x1000023c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7e5cd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x7e5cdf` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000393, 4), (unique, 0x7...` | Direct function call |
| 321 | `0x7e5cdf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7e5cdf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7e5cdf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7e5cdf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x7e5ce9` | **CBRANCH** | `` | `(ram, 0x7e5d96, 1), (unique, 0x10000239, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x7e5cef` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 327 | `0x7e5cef` | **COPY** | `(unique, 0x100003a3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7e5cf3` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 329 | `0x7e5cf3` | **COPY** | `(unique, 0x100003af, 4)` | `(stack, 0xfffffffffffffff1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7e5cf7` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 331 | `0x7e5cf7` | **COPY** | `(unique, 0x100003bb, 4)` | `(stack, 0xfffffffffffffff2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7e5cfb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 333 | `0x7e5d00` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 334 | `0x7e5d03` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003af, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x7e5d09` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x110, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7e5d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000044b, 4)` | Load value from memory address |
| 337 | `0x7e5d09` | **CAST** | `(unique, 0x1000044b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7e5d0f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 339 | `0x7e5d11` | **SUBPIECE** | `(stack, 0xfffffffffffffff3, 4)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 340 | `0x7e5d15` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 341 | `0x7e5d18` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100003bb, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 342 | `0x7e5d1e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 343 | `0x7e5d24` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 344 | `0x7e5d28` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 345 | `0x7e5d2b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 346 | `0x7e5d2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x7e5d36` | **CBRANCH** | `` | `(ram, 0x7e5d96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x7e5d38` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4), (const, 0x11c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7e5d38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 350 | `0x7e5d3e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 351 | `0x7e5d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x7e5d40` | **CBRANCH** | `` | `(ram, 0x7e5d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x7e5d42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 354 | `0x7e5d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000044f, 4)` | Load value from memory address |
| 355 | `0x7e5d42` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x7e5d45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000246, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 357 | `0x7e5d45` | **INT_AND** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 358 | `0x7e5d48` | **CBRANCH** | `` | `(ram, 0x7e5d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7e5d4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x7e5d4c` | **CBRANCH** | `` | `(ram, 0x7e5d76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x7e5d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7e5d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000453, 4)` | Load value from memory address |
| 363 | `0x7e5d4e` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7e5d51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x7e5d51` | **INT_AND** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0x7e5d54` | **CBRANCH** | `` | `(ram, 0x7e5d76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x7e5d5c` | **CALL** | `` | `(ram, 0x7d3620, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 368 | `0x7e5d5c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7e5d5c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7e5d5c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7e5d5c` | **PTRSUB** | `(unique, 0x10000350, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x7e5d66` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000393, 4), (register, 0...` | Direct function call |
| 373 | `0x7e5d66` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7e5d66` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7e5d66` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x7e5d75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 377 | `0x7e5d7c` | **CALL** | `` | `(ram, 0x7d3550, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 378 | `0x7e5d7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7e5d7c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7e5d7c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7e5d7c` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x7e5d86` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000393, 4), (register, 0...` | Direct function call |
| 383 | `0x7e5d86` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7e5d86` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7e5d86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x7e5d95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 387 | `0x7e5d96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x7e5d9a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000397, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x7e5d9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x7e5da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 391 | `0x7e5da6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x826071, 8), (unique, 0x6600, 4), (unique, 0x7600, 4)` | Direct function call |
| 392 | `0x7e5da6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7e5da6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7e5da6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x7e5db6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 396 | `0x7e5db6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x7e5db9` | **CBRANCH** | `` | `(ram, 0x7e5dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x7e5dc1` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 399 | `0x7e5dc1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7e5dc1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7e5dc1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7e5dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7e5dc1` | **PTRSUB** | `(unique, 0x10000360, 4)` | `(const, 0x0, 4), (const, 0x8e0c8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x7e5dd0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 405 | `0x7e5dd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 406 | `0x7e5dd5` | **INT_NOTEQUAL** | `(unique, 0x10000343, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 407 | `0x7e5dd7` | **CBRANCH** | `` | `(ram, 0x7e5de1, 1), (unique, 0x10000343, 1)` | Conditional branch based on boolean condition |
| 408 | `0x7e5dd7` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(unique, 0x100003ef, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7e5dd7` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7e5dd7` | **COPY** | `(unique, 0x100003ef, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x7e5dd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7e5dd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x7e5ddc` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000344, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x7e5de1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x7e5de5` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000344, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x7e5de8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x826071, 8), (register, 0xc, 4), (unique, 0x7600, 4)` | Direct function call |
| 417 | `0x7e5de8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7e5de8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7e5de8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7e5de8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x7e5df8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 422 | `0x7e5df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x7e5dfb` | **CBRANCH** | `` | `(ram, 0x7e5e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 424 | `0x7e5dfb` | **COPY** | `(unique, 0x100003f3, 8)` | `(VARIABLE, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x7e5e03` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 426 | `0x7e5e03` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7e5e03` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7e5e03` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7e5e03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0x100003f3, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7e5e03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7e5e03` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(const, 0x0, 4), (const, 0x8e0c64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x7e5e12` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 433 | `0x7e5e13` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 434 | `0x7e5e15` | **CBRANCH** | `` | `(ram, 0x7e5e6e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7e5e1b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x0, 8)` | Floating-point less-than |
| 436 | `0x7e5e1b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 437 | `0x7e5e23` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x7e5e26` | **CBRANCH** | `` | `(ram, 0x7e5e6e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7e5e2c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 8)` | Floating-point less-than |
| 440 | `0x7e5e2c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 441 | `0x7e5e34` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x7e5e37` | **CBRANCH** | `` | `(ram, 0x7e5e6e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x7e5e39` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000038b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 444 | `0x7e5e39` | **INT_RIGHT** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000457, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 445 | `0x7e5e39` | **COPY** | `(unique, 0x100003bf, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 446 | `0x7e5e39` | **CAST** | `(unique, 0x10000457, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x7e5e3d` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 448 | `0x7e5e41` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 449 | `0x7e5e46` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 450 | `0x7e5e4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 451 | `0x7e5e4b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 452 | `0x7e5e57` | **CALL** | `` | `(ram, 0x7d20b0, 8), (unique, 0x10000393, 4), (stack, 0x8,...` | Direct function call |
| 453 | `0x7e5e57` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7e5e57` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7e5e57` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7e5e57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0x100003f3, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7e5e57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7e5e57` | **COPY** | `(unique, 0x100003db, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7e5e5e` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000393, 4), (register, 0...` | Direct function call |
| 460 | `0x7e5e5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7e5e5e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7e5e5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7e5e5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7e5e5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x7e5e6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 466 | `0x7e5e74` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000393, 4), (unique, 0x1...` | Direct function call |
| 467 | `0x7e5e74` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7e5e74` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7e5e74` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7e5e74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0x100003f3, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7e5e74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7e5e74` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(const, 0x0, 4), (const, 0x8e0c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x7e5e7b` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000393, 4), (register, 0...` | Direct function call |
| 474 | `0x7e5e7b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7e5e7b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7e5e7b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7e5e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7e5e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x7e5e8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 480 | `0x7e5e8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 481 | `0x7e5e8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 482 | `0x7e5e8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |