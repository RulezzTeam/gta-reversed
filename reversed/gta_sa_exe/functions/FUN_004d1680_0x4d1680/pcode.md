# P-code Listing: `FUN_004d1680`

> **Function:** `FUN_004d1680` | **Entry:** `0x4d1680` | **Total ops:** 496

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
| int * | int | — |
| float * | float | — |
| ushort | ushort | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d168c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4d168c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000302, 4)` | Load value from memory address |
| 2 | `0x4d168c` | **CAST** | `(unique, 0x10000302, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d168f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x4d168f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4d1692` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d169a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d16a2` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d16aa` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d16b2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d16ba` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d16c2` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d16ca` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d16d2` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d16da` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d16e2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d16ea` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d16f2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d16fa` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d16ff` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d1707` | **CBRANCH** | `` | `(ram, 0x4d1747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4d1709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4d1709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4d170c` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000233, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d170c` | **COPY** | `(unique, 0x100002fa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4d1710` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x4d1710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4d1710` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4d1710` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100002fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4d1710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4d1710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4d1713` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4d1715` | **CBRANCH** | `` | `(ram, 0x4d173d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4d1717` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x4d1717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4d1717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4d171c` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 37 | `0x4d171c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4d171c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4d1720` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x4d1722` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x4d1725` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x4d1725` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4d1728` | **CBRANCH** | `` | `(ram, 0x4d173d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4d172d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000289, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 45 | `0x4d172d` | **INT_AND** | `(unique, 0x10000289, 2)` | `(unique, 0x17100, 2), (const, 0x400, 2)` | Bitwise AND |
| | | | | | |
| 46 | `0x4d1730` | **CBRANCH** | `` | `(ram, 0x4d173d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d1732` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x4d1732` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d1732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4d1735` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x4d173d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4d173d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4d173d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4d1743` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4d1745` | **CBRANCH** | `` | `(ram, 0x4d1710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4d1745` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4d1747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4d1747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x4d174c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x4d174e` | **COPY** | `(unique, 0x100002f6, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4d1750` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x4d1750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4d1750` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d1750` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f6, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d1750` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4d1750` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4d1750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4d1750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d1753` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x4d1755` | **CBRANCH** | `` | `(ram, 0x4d17b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4d1757` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x4d1757` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4d1757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4d175a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x4d175c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000239, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x4d175c` | **INT_AND** | `(unique, 0x10000239, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 93 | `0x4d175e` | **CBRANCH** | `` | `(ram, 0x4d17b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4d1760` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x4d1760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4d1760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4d1765` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 98 | `0x4d1765` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4d1765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4d176b` | **INT_RIGHT** | `(unique, 0x1000023a, 2)` | `(unique, 0x17100, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 101 | `0x4d176e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000023c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 102 | `0x4d176e` | **INT_AND** | `(unique, 0x1000023c, 2)` | `(unique, 0x1000023a, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 103 | `0x4d1771` | **CBRANCH** | `` | `(ram, 0x4d17b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4d1773` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x4d1773` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 106 | `0x4d1776` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x4d1776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x4d1778` | **CBRANCH** | `` | `(ram, 0x4d17b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4d1781` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x4d1785` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x4d178d` | **CALL** | `` | `(ram, 0x4cfc50, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 112 | `0x4d178d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d178d` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d178d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d178d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d178d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d178d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d178d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4d1796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x4d1798` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 133 | `0x4d179c` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x4d179c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4d179c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4d179f` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 137 | `0x4d179f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4d179f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4d17a9` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x4d17ab` | **CBRANCH** | `` | `(ram, 0x4d17b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4d17b1` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 142 | `0x4d17b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4d17b9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d17b9` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4d17b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4d17b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x4d17bc` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x4d17bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x4d17c1` | **CBRANCH** | `` | `(ram, 0x4d1750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4d17c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 167 | `0x4d17c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4d17c4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4d17c4` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4d17c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x4d17c6` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 192 | `0x4d17c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x4d17c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4d17c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x4d17cb` | **CBRANCH** | `` | `(ram, 0x4d193b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x4d17d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x4d17db` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x4d17df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x4d17ee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d06c0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 200 | `0x4d17ee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d17ee` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d17ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d17ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4d17ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4d17ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4d17ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x4d17f7` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 220 | `0x4d1801` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 221 | `0x4d1805` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x4d180b` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 223 | `0x4d180f` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x4d1815` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 225 | `0x4d1819` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000b4, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x4d181b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000c0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 227 | `0x4d1826` | **CBRANCH** | `` | `(ram, 0x4d1856, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4d182c` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 229 | `0x4d1838` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 230 | `0x4d1844` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 231 | `0x4d1850` | **FLOAT_SUB** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 232 | `0x4d1854` | **BRANCH** | `` | `(ram, 0x4d1882, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x4d185a` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 234 | `0x4d1866` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 235 | `0x4d1872` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 236 | `0x4d187e` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 237 | `0x4d1882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 238 | `0x4d1882` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4d1882` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000f8, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4d1882` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000144, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4d1882` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x4d1888` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 243 | `0x4d1888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4d1888` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4d188b` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 246 | `0x4d188b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x4d188b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4d188e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 249 | `0x4d1890` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x4d1890` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x4d1892` | **CBRANCH** | `` | `(ram, 0x4d193b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4d1898` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 253 | `0x4d1898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x4d1898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4d189b` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 256 | `0x4d189b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x4d189b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4d18a1` | **INT_RIGHT** | `(unique, 0x10000158, 2)` | `(unique, 0x17100, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 259 | `0x4d18a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000241, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 260 | `0x4d18a4` | **INT_AND** | `(unique, 0x10000241, 2)` | `(unique, 0x10000158, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 261 | `0x4d18a7` | **CBRANCH** | `` | `(ram, 0x4d193b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4d18b1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 263 | `0x4d18b3` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 264 | `0x4d18b7` | **INT_RIGHT** | `(register, 0xc, 1)` | `(register, 0x0, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 265 | `0x4d18ba` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 266 | `0x4d18ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x4d18c5` | **FLOAT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 268 | `0x4d18d1` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 269 | `0x4d18d9` | **CBRANCH** | `` | `(ram, 0x4d193b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4d18e2` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x10000342, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 271 | `0x4d18e2` | **CAST** | `(unique, 0x10000342, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x4d18e4` | **FLOAT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 273 | `0x4d18ec` | **CBRANCH** | `` | `(ram, 0x4d18fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x4d18f2` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 275 | `0x4d18fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x4d18fe` | **INT_OR** | `(register, 0xc, 1)` | `(stack, 0xffffffffffffff9b, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 277 | `0x4d1900` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x4d1906` | **CBRANCH** | `` | `(ram, 0x4d193b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x4d1909` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x4d190e` | **CALL** | `` | `(ram, 0x4cfd90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 281 | `0x4d190e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4d190e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000187, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4d190e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000120, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4d190e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4d190e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4d190e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4d190e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x4d1917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x4d1919` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 302 | `0x4d191d` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 303 | `0x4d191d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x4d191d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4d1920` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 306 | `0x4d1920` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x4d1920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4d192a` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 309 | `0x4d192d` | **CBRANCH** | `` | `(ram, 0x4d193b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x4d1933` | **FLOAT_ADD** | `(unique, 0x100001b7, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 311 | `0x4d193b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 312 | `0x4d193b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4d193b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4d193b` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000120, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4d193b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x4d193e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 4)` | Store value to memory address |
| 337 | `0x4d193e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4d193e` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x4d1940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x4d1940` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x4d1943` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x4d1946` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x4d1948` | **CBRANCH** | `` | `(ram, 0x4d17c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4d1952` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 345 | `0x4d1952` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 346 | `0x4d1952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x4d1956` | **CBRANCH** | `` | `(ram, 0x4d197d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x4d195c` | **CALL** | `` | `(ram, 0x4d1610, 8)` | Direct function call |
| 349 | `0x4d195c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4d195c` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4d195c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x4d196d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 362 | `0x4d196d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4d196d` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x4d1974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 365 | `0x4d1974` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4d1974` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4d1974` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x4d1977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 369 | `0x4d1977` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4d1977` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4d1977` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x4d197a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 373 | `0x4d197a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4d197a` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4d197a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x4d197d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 377 | `0x4d197d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 378 | `0x4d197d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 379 | `0x4d197d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4d197d` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4d197d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4d197d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4d197d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4d197d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4d197d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4d197d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4d197d` | **COPY** | `(unique, 0x100002f2, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x4d1980` | **CBRANCH** | `` | `(ram, 0x4d1a44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x4d198f` | **FLOAT_SUB** | `(unique, 0x100001c7, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 390 | `0x4d1993` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(ram, 0xb4ea0c, 4), (const, 0xc, 4)` | Integer addition |
| 391 | `0x4d1993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x4d1993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x4d1996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 394 | `0x4d1996` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4d1996` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x4d199c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x4d19a2` | **FLOAT_SUB** | `(unique, 0x100001d3, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 398 | `0x4d19a6` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x100002f2, 4), (const, 0xc, 4)` | Integer addition |
| 399 | `0x4d19a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x4d19a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x4d19a9` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 402 | `0x4d19a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 403 | `0x4d19a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4d19a9` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4d19a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4d19ac` | **CBRANCH** | `` | `(ram, 0x4d19c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x4d19ae` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x100002f2, 4), (const, 0xc, 4)` | Integer addition |
| 408 | `0x4d19ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x4d19ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x4d19b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 411 | `0x4d19b5` | **FLOAT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x4d19b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 413 | `0x4d19b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4d19b7` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x4d19b9` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x100002f2, 4), (const, 0xc, 4)` | Integer addition |
| 416 | `0x4d19b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x4d19b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x4d19c0` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 419 | `0x4d19c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x4d19c0` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 421 | `0x4d19c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x4d19c3` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 423 | `0x4d19c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 424 | `0x4d19c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4d19c3` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4d19c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x4d19c6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4d19c6` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x4d19ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x4d19cd` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 431 | `0x4d19df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 432 | `0x4d19df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4d19df` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x4d19e1` | **FLOAT_SUB** | `(unique, 0x10000203, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 435 | `0x4d19ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 436 | `0x4d19ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4d19ed` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4d19ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x4d19f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 440 | `0x4d19f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4d19f4` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4d19f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x4d19f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x4d19f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x4d19fa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 446 | `0x4d1a05` | **CBRANCH** | `` | `(ram, 0x4d1a34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x4d1a07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x4d1a07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x4d1a0a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbecccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 450 | `0x4d1a15` | **CBRANCH** | `` | `(ram, 0x4d1a2b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x4d1a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x4d1a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x4d1a1a` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(unique, 0xa900, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x4d1a20` | **FLOAT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 455 | `0x4d1a26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4d1a26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000036b, 4)` | Load value from memory address |
| 457 | `0x4d1a26` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 458 | `0x4d1a26` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x4d1a29` | **BRANCH** | `` | `(ram, 0x4d1a2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x4d1a2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x4d1a2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000367, 4)` | Load value from memory address |
| 462 | `0x4d1a2b` | **CAST** | `(unique, 0x10000367, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x4d1a2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x4d1a2e` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4d1a2e` | **FLOAT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 466 | `0x4d1a2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x4d1a31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 468 | `0x4d1a31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4d1a31` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4d1a31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x4d1a34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 472 | `0x4d1a34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000036f, 4)` | Load value from memory address |
| 473 | `0x4d1a34` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4d1a34` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4d1a34` | **CAST** | `(unique, 0x1000036f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x4d1a37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x4d1a37` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 478 | `0x4d1a39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 479 | `0x4d1a39` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4d1a39` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x4d1a3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 482 | `0x4d1a3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000373, 4)` | Load value from memory address |
| 483 | `0x4d1a3b` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x4d1a3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x4d1a3e` | **FLOAT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 486 | `0x4d1a3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x4d1a41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 488 | `0x4d1a41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4d1a41` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4d1a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x4d1a44` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4d1a44` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x4d1a4a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 494 | `0x4d1a4a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 495 | `0x4d1a4a` | **COPY** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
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
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |