# P-code Listing: `FUN_004d1a50`

> **Function:** `FUN_004d1a50` | **Entry:** `0x4d1a50` | **Total ops:** 433

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cfc50` | `0x4cfc50` | — | [method.md](../FUN_004cfc50_0x4cfc50/method.md) | No |
| `FUN_004d06c0` | `0x4d06c0` | — | [method.md](../FUN_004d06c0_0x4d06c0/method.md) | No |
| `FUN_004cfd90` | `0x4cfd90` | — | [method.md](../FUN_004cfd90_0x4cfd90/method.md) | No |
| `FUN_004d1610` | `0x4d1610` | — | [method.md](../FUN_004d1610_0x4d1610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| byte | byte | — |
| int * | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d1a5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4d1a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4)` | Load value from memory address |
| 2 | `0x4d1a5d` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d1a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x4d1a62` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d1a64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d1a66` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d1a6e` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d1a76` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d1a7e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d1a86` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d1a8e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d1a96` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d1a9e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d1aa6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d1aae` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d1ab6` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d1abe` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d1ac6` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d1ace` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d1ad6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d1ade` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d1ae6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4d1aee` | **CBRANCH** | `` | `(ram, 0x4d1b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4d1af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4d1af0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4d1af3` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d1af3` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d1af6` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x4d1af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4d1af6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4d1af6` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(unique, 0x10000266, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4d1af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4d1af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d1af9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4d1afb` | **CBRANCH** | `` | `(ram, 0x4d1b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d1afd` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x4d1afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4d1afd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4d1b02` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 40 | `0x4d1b02` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4d1b02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d1b06` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 43 | `0x4d1b08` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x4d1b0b` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x4d1b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4d1b0e` | **CBRANCH** | `` | `(ram, 0x4d1b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d1b13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ec, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x4d1b13` | **INT_AND** | `(unique, 0x100001ec, 2)` | `(unique, 0x17100, 2), (const, 0x400, 2)` | Bitwise AND |
| | | | | | |
| 49 | `0x4d1b16` | **CBRANCH** | `` | `(ram, 0x4d1b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4d1b18` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 51 | `0x4d1b18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4d1b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4d1b1b` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x4d1b23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4d1b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4d1b23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4d1b29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4d1b2b` | **CBRANCH** | `` | `(ram, 0x4d1af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4d1b2b` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4d1b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4d1b2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4d1b30` | **COPY** | `(unique, 0x10000262, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4d1b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 64 | `0x4d1b32` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000262, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d1b32` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4d1b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x4d1b34` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 87 | `0x4d1b34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4d1b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4d1b37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x4d1b39` | **CBRANCH** | `` | `(ram, 0x4d1b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4d1b3b` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x4d1b3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4d1b3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4d1b3e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 95 | `0x4d1b40` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x4d1b40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x4d1b42` | **CBRANCH** | `` | `(ram, 0x4d1b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4d1b44` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x4d1b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4d1b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4d1b47` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 102 | `0x4d1b47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4d1b47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4d1b4a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 105 | `0x4d1b4d` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x4d1b4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x4d1b4f` | **CBRANCH** | `` | `(ram, 0x4d1b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4d1b58` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x4d1b5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x4d1b64` | **CALL** | `` | `(ram, 0x4cfc50, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 111 | `0x4d1b64` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d1b64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d1b64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d1b64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d1b64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4d1b6d` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 133 | `0x4d1b79` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 134 | `0x4d1b85` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 135 | `0x4d1b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4d1b8d` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4d1b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4d1b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x4d1b90` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x4d1b93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x4d1b95` | **CBRANCH** | `` | `(ram, 0x4d1b32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4d1b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 162 | `0x4d1b97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4d1b97` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4d1b97` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4d1b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x4d1b99` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 189 | `0x4d1b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x4d1b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4d1b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x4d1b9e` | **CBRANCH** | `` | `(ram, 0x4d1c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4d1baa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x4d1bae` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 195 | `0x4d1bb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x4d1bc1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d06c0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 197 | `0x4d1bc1` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4d1bc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x4d1bca` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 219 | `0x4d1bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x4d1bd0` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 221 | `0x4d1bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4d1bd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4d1bd3` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 224 | `0x4d1bd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x4d1bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4d1bda` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 227 | `0x4d1bdc` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 228 | `0x4d1bdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x4d1be3` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 230 | `0x4d1bef` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 231 | `0x4d1bfb` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 232 | `0x4d1c03` | **CBRANCH** | `` | `(ram, 0x4d1c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4d1c0d` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x4d1c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4d1c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4d1c10` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 237 | `0x4d1c14` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 238 | `0x4d1c14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x4d1c14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x4d1c17` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 241 | `0x4d1c1a` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 242 | `0x4d1c1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x4d1c25` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 244 | `0x4d1c31` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 245 | `0x4d1c39` | **CBRANCH** | `` | `(ram, 0x4d1c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4d1c3f` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 247 | `0x4d1c41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x4d1c43` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 249 | `0x4d1c4f` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 250 | `0x4d1c5b` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 251 | `0x4d1c63` | **CBRANCH** | `` | `(ram, 0x4d1c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4d1c66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x4d1c6b` | **CALL** | `` | `(ram, 0x4cfd90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 254 | `0x4d1c6b` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000f4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000100, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000010c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000a0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000ac, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000b8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000c4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4d1c6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x4d1c74` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 276 | `0x4d1c80` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 277 | `0x4d1c8c` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 278 | `0x4d1c94` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 279 | `0x4d1c94` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x18, 4)` | Integer addition |
| 280 | `0x4d1c94` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 281 | `0x4d1c94` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4d1c94` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4d1c94` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000a0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000ac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000b8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000c4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4d1c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x4d1c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x4d1c97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x4d1c9a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x4d1c9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x4d1c9f` | **CBRANCH** | `` | `(ram, 0x4d1b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x4d1ca9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 313 | `0x4d1ca9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 314 | `0x4d1ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x4d1cac` | **CBRANCH** | `` | `(ram, 0x4d1cd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x4d1cb2` | **CALL** | `` | `(ram, 0x4d1610, 8)` | Direct function call |
| 317 | `0x4d1cb2` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4d1cb2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x4d1cc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 332 | `0x4d1cc3` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x4d1cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 334 | `0x4d1cca` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4d1cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x4d1ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 337 | `0x4d1ccd` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4d1ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x4d1cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 340 | `0x4d1cd0` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4d1cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x4d1cd3` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4d1cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4d1cd3` | **COPY** | `(unique, 0x1000025e, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x4d1cd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 354 | `0x4d1cd7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 355 | `0x4d1cd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x4d1cda` | **CBRANCH** | `` | `(ram, 0x4d1d9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x4d1ce0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x4d1ce6` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 359 | `0x4d1cf0` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(ram, 0xb4ea0c, 4), (const, 0xc, 4)` | Integer addition |
| 360 | `0x4d1cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x4d1cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4d1cf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x4d1d02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 364 | `0x4d1d02` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x4d1d04` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 366 | `0x4d1d14` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 367 | `0x4d1d18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 368 | `0x4d1d18` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4d1d18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x4d1d23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 371 | `0x4d1d23` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4d1d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x4d1d26` | **CBRANCH** | `` | `(ram, 0x4d1d47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x4d1d28` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000025e, 4), (const, 0xc, 4)` | Integer addition |
| 375 | `0x4d1d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x4d1d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4d1d2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 378 | `0x4d1d2f` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x4d1d31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 380 | `0x4d1d31` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x4d1d37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x4d1d37` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 383 | `0x4d1d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x4d1d3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 385 | `0x4d1d3a` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4d1d3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x4d1d41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x4d1d41` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 389 | `0x4d1d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x4d1d44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 391 | `0x4d1d44` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4d1d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x4d1d47` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x4d1d4d` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 395 | `0x4d1d5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 396 | `0x4d1d5d` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x4d1d5f` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 398 | `0x4d1d6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 399 | `0x4d1d6f` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4d1d6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4d1d72` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 402 | `0x4d1d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 403 | `0x4d1d7e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4d1d7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x4d1d81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x4d1d81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4)` | Load value from memory address |
| 407 | `0x4d1d81` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x4d1d84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x4d1d84` | **FLOAT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 410 | `0x4d1d86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 411 | `0x4d1d86` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x4d1d88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4d1d88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4)` | Load value from memory address |
| 414 | `0x4d1d88` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4d1d8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x4d1d8b` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 417 | `0x4d1d8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x4d1d8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 419 | `0x4d1d8e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4d1d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x4d1d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 422 | `0x4d1d91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 423 | `0x4d1d91` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x4d1d94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x4d1d94` | **FLOAT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 426 | `0x4d1d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x4d1d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 428 | `0x4d1d97` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4d1d97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x4d1d9a` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x4d1da1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 432 | `0x4d1da1` | **COPY** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |