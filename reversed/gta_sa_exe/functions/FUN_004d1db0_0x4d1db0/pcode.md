# P-code Listing: `FUN_004d1db0`

> **Function:** `FUN_004d1db0` | **Entry:** `0x4d1db0` | **Total ops:** 429

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cfe60` | `0x4cfe60` | — | [method.md](../FUN_004cfe60_0x4cfe60/method.md) | No |
| `FUN_004d08d0` | `0x4d08d0` | — | [method.md](../FUN_004d08d0_0x4d08d0/method.md) | No |
| `FUN_004d0000` | `0x4d0000` | — | [method.md](../FUN_004d0000_0x4d0000/method.md) | No |
| `FUN_004d1610` | `0x4d1610` | — | [method.md](../FUN_004d1610_0x4d1610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| byte | byte | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d1dbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4d1dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025d, 4)` | Load value from memory address |
| 2 | `0x4d1dbc` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d1dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x4d1dc1` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d1dc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d1dc6` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d1dce` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d1dd6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d1dde` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d1de6` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d1dee` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d1df6` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d1dfe` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d1e06` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d1e0e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d1e16` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d1e1e` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d1e26` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d1e2e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d1e36` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d1e3e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d1e46` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4d1e4e` | **CBRANCH** | `` | `(ram, 0x4d1e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4d1e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4d1e50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4d1e53` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001cc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d1e53` | **COPY** | `(unique, 0x10000255, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d1e56` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x4d1e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4d1e56` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4d1e56` | **MULTIEQUAL** | `(unique, 0x100001cc, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4d1e56` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4d1e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d1e59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4d1e5b` | **CBRANCH** | `` | `(ram, 0x4d1e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d1e5d` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x4d1e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4d1e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4d1e60` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 40 | `0x4d1e60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4d1e60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d1e63` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x4d1e66` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x4d1e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4d1e69` | **CBRANCH** | `` | `(ram, 0x4d1e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4d1e6b` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x4d1e6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4d1e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4d1e6e` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x4d1e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4d1e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4d1e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4d1e7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4d1e7e` | **CBRANCH** | `` | `(ram, 0x4d1e56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d1e7e` | **COPY** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4d1e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4d1e80` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4d1e83` | **COPY** | `(unique, 0x10000251, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4d1e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 60 | `0x4d1e85` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000251, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4d1e85` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4d1e85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x4d1e87` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x4d1e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4d1e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d1e8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x4d1e8c` | **CBRANCH** | `` | `(ram, 0x4d1ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4d1e8e` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x4d1e8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4d1e8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4d1e91` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x4d1e93` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x4d1e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x4d1e95` | **CBRANCH** | `` | `(ram, 0x4d1ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4d1e97` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x4d1e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4d1e97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4d1e9a` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 98 | `0x4d1e9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4d1e9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4d1e9d` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 101 | `0x4d1ea0` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x4d1ea0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4d1ea2` | **CBRANCH** | `` | `(ram, 0x4d1ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4d1eab` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x4d1eaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x4d1eb7` | **CALL** | `` | `(ram, 0x4cfe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 107 | `0x4d1eb7` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d1eb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4d1ec0` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 129 | `0x4d1ecc` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 130 | `0x4d1ed8` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 131 | `0x4d1ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4d1ee0` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4d1ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4d1ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x4d1ee3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x4d1ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x4d1ee8` | **CBRANCH** | `` | `(ram, 0x4d1e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4d1ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 158 | `0x4d1ef0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4d1ef0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4d1ef0` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4d1ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x4d1ef2` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 185 | `0x4d1ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x4d1ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4d1ef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x4d1ef7` | **CBRANCH** | `` | `(ram, 0x4d1fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4d1f03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x4d1f07` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 191 | `0x4d1f0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x4d1f1a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d08d0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 193 | `0x4d1f1a` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d1f1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x4d1f23` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 215 | `0x4d1f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x4d1f29` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 217 | `0x4d1f29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x4d1f29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4d1f2c` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x4d1f2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4d1f2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4d1f33` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 223 | `0x4d1f35` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0x4d1f35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x4d1f3c` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 226 | `0x4d1f48` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 227 | `0x4d1f54` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 228 | `0x4d1f5c` | **CBRANCH** | `` | `(ram, 0x4d1fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4d1f66` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 230 | `0x4d1f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x4d1f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4d1f69` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 233 | `0x4d1f6d` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 234 | `0x4d1f6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4d1f6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4d1f70` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 237 | `0x4d1f73` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 238 | `0x4d1f73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x4d1f7e` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 240 | `0x4d1f8a` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 241 | `0x4d1f92` | **CBRANCH** | `` | `(ram, 0x4d1fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4d1f98` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 243 | `0x4d1f9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x4d1f9c` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 245 | `0x4d1fa8` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 246 | `0x4d1fb4` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 247 | `0x4d1fbc` | **CBRANCH** | `` | `(ram, 0x4d1fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x4d1fbf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x4d1fc4` | **CALL** | `` | `(ram, 0x4d0000, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 250 | `0x4d1fc4` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000e8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000f4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000100, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000094, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000a0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000ac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000b8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4d1fc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x4d1fcd` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 272 | `0x4d1fd9` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 273 | `0x4d1fe5` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 274 | `0x4d1fed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 275 | `0x4d1fed` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x18, 4)` | Integer addition |
| 276 | `0x4d1fed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 277 | `0x4d1fed` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4d1fed` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4d1fed` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000094, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000a0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000ac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000b8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4d1fed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x4d1ff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x4d1ff0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x4d1ff3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x4d1ff6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x4d1ff8` | **CBRANCH** | `` | `(ram, 0x4d1ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x4d2002` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 309 | `0x4d2002` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 310 | `0x4d2002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x4d2005` | **CBRANCH** | `` | `(ram, 0x4d202c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x4d200b` | **CALL** | `` | `(ram, 0x4d1610, 8)` | Direct function call |
| 313 | `0x4d200b` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4d200b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x4d201c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 328 | `0x4d201c` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x4d2023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 330 | `0x4d2023` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4d2023` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x4d2026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 333 | `0x4d2026` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4d2026` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x4d2029` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 336 | `0x4d2029` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4d2029` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x4d202c` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4d202c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4d202c` | **COPY** | `(unique, 0x1000024d, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x4d2030` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 350 | `0x4d2030` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 351 | `0x4d2030` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x4d2033` | **CBRANCH** | `` | `(ram, 0x4d20f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4d2039` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x4d203f` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 355 | `0x4d2049` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(ram, 0xb4ea0c, 4), (const, 0xc, 4)` | Integer addition |
| 356 | `0x4d2049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x4d2049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x4d204c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x4d205b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 360 | `0x4d205b` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x4d205d` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 362 | `0x4d206d` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 363 | `0x4d2071` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 364 | `0x4d2071` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4d2071` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x4d207c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 367 | `0x4d207c` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4d207c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x4d207f` | **CBRANCH** | `` | `(ram, 0x4d20a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4d2081` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x1000024d, 4), (const, 0xc, 4)` | Integer addition |
| 371 | `0x4d2081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x4d2081` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4d2088` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 374 | `0x4d2088` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x4d208a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 376 | `0x4d208a` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x4d2090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x4d2090` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 379 | `0x4d2090` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x4d2093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 381 | `0x4d2093` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4d2093` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x4d209a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x4d209a` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 385 | `0x4d209a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x4d209d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 387 | `0x4d209d` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4d209d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x4d20a0` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x4d20a6` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 391 | `0x4d20b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 392 | `0x4d20b6` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x4d20b8` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 394 | `0x4d20c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 395 | `0x4d20c8` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4d20c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x4d20cb` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 398 | `0x4d20d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 399 | `0x4d20d7` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4d20d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4d20da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x4d20da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4)` | Load value from memory address |
| 403 | `0x4d20da` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x4d20dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x4d20dd` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x4d20df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 407 | `0x4d20df` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x4d20e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x4d20e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4)` | Load value from memory address |
| 410 | `0x4d20e1` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x4d20e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x4d20e4` | **FLOAT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 413 | `0x4d20e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x4d20e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 415 | `0x4d20e7` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4d20e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x4d20ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x4d20ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4)` | Load value from memory address |
| 419 | `0x4d20ea` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4d20ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x4d20ed` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 422 | `0x4d20ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x4d20f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 424 | `0x4d20f0` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4d20f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x4d20f3` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x4d20fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 428 | `0x4d20fa` | **COPY** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |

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
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |