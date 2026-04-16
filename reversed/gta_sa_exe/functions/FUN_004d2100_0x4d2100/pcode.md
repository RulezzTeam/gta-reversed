# P-code Listing: `FUN_004d2100`

> **Function:** `FUN_004d2100` | **Entry:** `0x4d2100` | **Total ops:** 480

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
| `FUN_0059c080` | `0x59c080` | — | [method.md](../FUN_0059c080_0x59c080/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| ushort | ushort | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d210c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4d210c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4)` | Load value from memory address |
| 2 | `0x4d210c` | **CAST** | `(unique, 0x100002dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d210f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x4d2113` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x4d2113` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d2116` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4d2118` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d2120` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d2128` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d2130` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d2138` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d2140` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d2148` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d2150` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d2158` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d2160` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d2168` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d2170` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d2178` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d2180` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d2188` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d218c` | **CBRANCH** | `` | `(ram, 0x4d21c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4d218e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4d218e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4d2191` | **INT_NOTEQUAL** | `(unique, 0x100001e9, 1)` | `(unique, 0x100001e5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4d2193` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001ea, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4d2196` | **CBRANCH** | `` | `(ram, 0x4d21c0, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4d2196` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4d2196` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4d2196` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4d2196` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4d2198` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x100001e5, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x4d2198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4d2198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4d2198` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4d219b` | **CBRANCH** | `` | `(ram, 0x4d21b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4d219d` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x4d219d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4d219d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4d21a0` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 41 | `0x4d21a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4d21a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4d21a3` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x4d21a6` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x4d21a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4d21a9` | **CBRANCH** | `` | `(ram, 0x4d21b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d21ab` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x4d21ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d21ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4d21ae` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x4d21b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4d21b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001ee, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4d21b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4d21be` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4d21c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4d21c0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4d21c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x4d21c8` | **INT_NOTEQUAL** | `(unique, 0x1000022a, 1)` | `(unique, 0x10000226, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4d21ca` | **CBRANCH** | `` | `(ram, 0x4d2243, 1), (unique, 0x1000022a, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000222, 4)` | `(unique, 0x100002d9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000022b, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000022f, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000023f, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000243, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000247, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000024b, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000024f, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000253, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000257, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000025f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000263, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4d21ca` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4d21ca` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4d21d0` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000226, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x4d21d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4d21d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4d21d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x4d21d5` | **CBRANCH** | `` | `(ram, 0x4d2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4d21d7` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x4d21d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4d21d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4d21da` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x4d21dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x4d21dc` | **INT_AND** | `(unique, 0x100001c4, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 92 | `0x4d21de` | **CBRANCH** | `` | `(ram, 0x4d2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4d21e0` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000226, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x4d21e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4d21e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4d21e5` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 97 | `0x4d21e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4d21e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4d21eb` | **INT_RIGHT** | `(unique, 0x100001c5, 2)` | `(unique, 0x17100, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x4d21ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c7, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 101 | `0x4d21ee` | **INT_AND** | `(unique, 0x100001c7, 2)` | `(unique, 0x100001c5, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 102 | `0x4d21f1` | **CBRANCH** | `` | `(ram, 0x4d2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4d21f3` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x4d21f3` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x4d21f6` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x4d21f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x4d21f8` | **CBRANCH** | `` | `(ram, 0x4d2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4d2201` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x4d2205` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x4d220d` | **CALL** | `` | `(ram, 0x4cfc50, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 111 | `0x4d220d` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x1000026f, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000026b, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000267, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000263, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000233, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000237, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000022b, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000022f, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000023b, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000023f, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000243, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000247, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000024b, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d220d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024f, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d220d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000025f, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d220d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000025b, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d220d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000257, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d220d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000253, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x4d2216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000222, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x4d2218` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 131 | `0x4d221c` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x4d221c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4d221c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4d221f` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 135 | `0x4d221f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4d221f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4d2229` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 138 | `0x4d222b` | **CBRANCH** | `` | `(ram, 0x4d2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4d2231` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 140 | `0x4d2239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x4d2239` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x1000026f, 4), (unique, 0x1000026f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000267, 4), (unique, 0x10000267, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000263, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000237, 4), (unique, 0x10000237, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000022f, 4), (unique, 0x1000022f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000023b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000023f, 4), (unique, 0x1000023f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000243, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000247, 4), (unique, 0x10000247, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000025f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000257, 4), (unique, 0x10000257, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4d2239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000253, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4d2239` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x4d223c` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000222, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4d2243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 162 | `0x4d2243` | **INT_NOTEQUAL** | `(unique, 0x10000277, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x4d2245` | **CBRANCH** | `` | `(ram, 0x4d2376, 1), (unique, 0x10000277, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x1000027c, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000280, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000284, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(unique, 0x1000026f, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(unique, 0x1000026b, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000267, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000291, 4)` | `(unique, 0x10000263, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(unique, 0x10000233, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(unique, 0x10000237, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x1000029d, 4)` | `(unique, 0x1000022b, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000022f, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(unique, 0x1000023b, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(unique, 0x1000023f, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000243, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000247, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000024b, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(unique, 0x1000024f, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000025f, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(unique, 0x1000025b, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000257, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000253, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4d2245` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x4d2250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000273, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x4d2252` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 190 | `0x4d2252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x4d2252` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x4d2252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4d2255` | **CBRANCH** | `` | `(ram, 0x4d2363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4d2261` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x4d2265` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x4d2269` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x4d2278` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d06c0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 198 | `0x4d2278` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000285, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000289, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000028d, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000291, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000295, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000299, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000029d, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002a1, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002a5, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002a9, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002ad, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002b1, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002b5, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d2278` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002b9, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d2278` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002bd, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d2278` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c1, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d2278` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002c5, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d2278` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002c9, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4d2281` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 217 | `0x4d2285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000273, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x4d228f` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 219 | `0x4d229b` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 220 | `0x4d22a7` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 221 | `0x4d22af` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 222 | `0x4d22af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x4d22af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4d22b2` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 225 | `0x4d22b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x4d22b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4d22b5` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 228 | `0x4d22b7` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 229 | `0x4d22b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x4d22ba` | **CBRANCH** | `` | `(ram, 0x4d2363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x4d22c0` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x4d22c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x4d22c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4d22c3` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 235 | `0x4d22c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x4d22c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4d22c9` | **INT_RIGHT** | `(unique, 0x100000ea, 2)` | `(unique, 0x17100, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 238 | `0x4d22cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 239 | `0x4d22cc` | **INT_AND** | `(unique, 0x100001c9, 2)` | `(unique, 0x100000ea, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 240 | `0x4d22cf` | **CBRANCH** | `` | `(ram, 0x4d2361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4d22d9` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 242 | `0x4d22db` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x4d22df` | **INT_RIGHT** | `(unique, 0x10000104, 2)` | `(unique, 0x17100, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 244 | `0x4d22e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cb, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 245 | `0x4d22e2` | **INT_AND** | `(unique, 0x100001cb, 2)` | `(unique, 0x10000104, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 246 | `0x4d22ed` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000027c, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x4d22f9` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000280, 4)` | Floating-point addition |
| | | | | | |
| 248 | `0x4d2301` | **CBRANCH** | `` | `(ram, 0x4d2361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x4d230a` | **INT_SLESS** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 250 | `0x4d230d` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 251 | `0x4d2315` | **CBRANCH** | `` | `(ram, 0x4d2323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4d231b` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 253 | `0x4d2323` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0x10000284, 1), (register, 0x0, 1)` | Bitwise OR |
| 254 | `0x4d2323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x4d2329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x4d232b` | **CBRANCH** | `` | `(ram, 0x4d2363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x4d232e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x4d2333` | **CALL** | `` | `(ram, 0x4cfd90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 259 | `0x4d2333` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000126, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000be, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000ca, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000d6, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4d2333` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000e2, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4d2333` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4d2333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4d2333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4d2333` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x4d233c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000273, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x4d233e` | **FLOAT_ADD** | `(unique, 0x1000014b, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 279 | `0x4d2342` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 280 | `0x4d2342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x4d2342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4d2345` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 283 | `0x4d2345` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x4d2345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4d234f` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 286 | `0x4d2351` | **CBRANCH** | `` | `(ram, 0x4d2363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4d2357` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 288 | `0x4d235f` | **BRANCH** | `` | `(ram, 0x4d2363, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x4d2363` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 290 | `0x4d2363` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4d2363` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000285, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x10000284, 1), (unique, 0x10000284, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000278, 4), (unique, 0x10000278, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000027c, 4), (unique, 0x1000027c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000280, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000289, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000028d, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000291, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000295, 4), (stack, 0xffffffffffffffbc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000299, 4), (stack, 0xffffffffffffffc0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000029d, 4), (stack, 0xffffffffffffffc8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002a1, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002a5, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002a9, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100000be, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100000ca, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100000d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100000e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002bd, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c1, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002c5, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4d2363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002c9, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x4d2366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000273, 4), (register, 0x...` | Store value to memory address |
| 314 | `0x4d2366` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4d2368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x4d2368` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x4d236b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000273, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x4d237a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 319 | `0x4d237a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 320 | `0x4d237a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x4d237e` | **CBRANCH** | `` | `(ram, 0x4d23c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x4d2380` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 323 | `0x4d2380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x4d2380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x4d2383` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 326 | `0x4d238e` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 327 | `0x4d238e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 328 | `0x4d238e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000285, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4d238e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4d2395` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 331 | `0x4d2395` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 332 | `0x4d2395` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4d2395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4d2398` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 335 | `0x4d2398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 336 | `0x4d2398` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4d2398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x4d239b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x3f80000...` | Store value to memory address |
| 339 | `0x4d239b` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x4d239e` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 341 | `0x4d239e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x4d239e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4d239e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x4d23a1` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 345 | `0x4d23a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x4d23a1` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4d23a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4d23a4` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 349 | `0x4d23a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 350 | `0x4d23a4` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4d23a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4d23a7` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 353 | `0x4d23a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x4d23a7` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4d23a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4d23aa` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 357 | `0x4d23aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 358 | `0x4d23aa` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4d23aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x4d23ad` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 361 | `0x4d23ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x4d23ad` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4d23ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x4d23b0` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 365 | `0x4d23b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 366 | `0x4d23b0` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4d23b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x4d23b3` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 369 | `0x4d23b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 370 | `0x4d23b3` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4d23b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4d23b6` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 373 | `0x4d23b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x4d23b6` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4d23b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4d23b9` | **CALL** | `` | `(ram, 0x4d1610, 8)` | Direct function call |
| 377 | `0x4d23b9` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000295, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000299, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000029d, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002a1, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002a5, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002a9, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002ad, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002b1, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002b5, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4d23b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002b9, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x4d23c3` | **CALL** | `` | `(ram, 0x59c080, 8), (register, 0x14, 4)` | Direct function call |
| 389 | `0x4d23c3` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4d23c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x4d23c8` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000285, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000295, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000299, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000029d, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002a1, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002a5, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002a9, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002ad, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002b1, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002b5, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4d23c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002b9, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4d23c8` | **COPY** | `(unique, 0x100002cd, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x4d23cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 413 | `0x4d23cc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 414 | `0x4d23cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x4d23cf` | **CBRANCH** | `` | `(ram, 0x4d2440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x4d23da` | **FLOAT_SUB** | `(unique, 0x10000173, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 417 | `0x4d23de` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(ram, 0xb4ea0c, 4), (const, 0xc, 4)` | Integer addition |
| 418 | `0x4d23de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x4d23de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4d23e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 421 | `0x4d23e1` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x4d23e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000284, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x4d23ed` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 424 | `0x4d23f1` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x100002cd, 4), (const, 0xc, 4)` | Integer addition |
| 425 | `0x4d23f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x4d23f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x4d23f4` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 428 | `0x4d23f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 429 | `0x4d23f4` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4d23f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4d23f7` | **CBRANCH** | `` | `(ram, 0x4d2411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x4d23f9` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x100002cd, 4), (const, 0xc, 4)` | Integer addition |
| 433 | `0x4d23f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x4d23f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x4d2400` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 436 | `0x4d2400` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 437 | `0x4d2402` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 438 | `0x4d2402` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x4d2404` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x100002cd, 4), (const, 0xc, 4)` | Integer addition |
| 440 | `0x4d2404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x4d2404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x4d240b` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 443 | `0x4d240b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x4d240b` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 445 | `0x4d240b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x4d240e` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 447 | `0x4d240e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 448 | `0x4d240e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4d240e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x4d2411` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x4d2415` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 452 | `0x4d2415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x4d2418` | **FLOAT_SUB** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point subtraction |
| | | | | | |
| 454 | `0x4d2428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 455 | `0x4d2428` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x4d242a` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0x1000027c, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| | | | | | |
| 457 | `0x4d243a` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 458 | `0x4d243a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 459 | `0x4d243a` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4d243a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x4d243d` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 462 | `0x4d243d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 463 | `0x4d243d` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4d243d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x4d2440` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 466 | `0x4d2441` | **CALL** | `` | `(ram, 0x7f18a0, 8), (register, 0x14, 4)` | Direct function call |
| 467 | `0x4d2441` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4d2441` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x4d244f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 479 | `0x4d244f` | **COPY** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |