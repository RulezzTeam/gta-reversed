# P-code Listing: `FUN_00615970`

> **Function:** `FUN_00615970` | **Entry:** `0x615970` | **Total ops:** 573

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_00533410` | `0x533410` | — | [method.md](../FUN_00533410_0x533410/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_0156c9e0` | `0x407c00` | — | [method.md](../thunk_FUN_0156c9e0_0x407c00/method.md) | No |
| `FUN_006110e0` | `0x6110e0` | — | [method.md](../FUN_006110e0_0x6110e0/method.md) | No |
| `FUN_00612f90` | `0x612f90` | — | [method.md](../FUN_00612f90_0x612f90/method.md) | No |
| `FUN_00614210` | `0x614210` | — | [method.md](../FUN_00614210_0x614210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x615970` | **COPY** | `(unique, 0x100002a9, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x615983` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x615985` | **COPY** | `(stack, 0xfffffffffffff7d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x615989` | **CBRANCH** | `` | `(ram, 0x615998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x61598b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x615997` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x615997` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 7 | `0x615997` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 8 | `0x615997` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6159a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff800, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6159b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x6159b7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6159bf` | **COPY** | `(stack, 0xfffffffffffff7e4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6159c7` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7f00, 4), (stack, 0x14, 4)...` | Direct function call |
| 14 | `0x6159c7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6159c7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6159c7` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6159c7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6159c7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6159c7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6159c7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6159c7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6159c7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6159c7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6159c7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6159c7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6159c7` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6159c7` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6159c7` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6159c7` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6159c7` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6159c7` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6159d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100002a9, 4)` | Signed integer less-than (<) |
| 33 | `0x6159d1` | **CBRANCH** | `` | `(ram, 0x615c57, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6159de` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x6159de` | **COPY** | `(unique, 0x100002ad, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6159e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002ad, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6159e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6159e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6159e0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6159e0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6159e0` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 4)` | `(stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6159e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6159e3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 59 | `0x6159e3` | **CBRANCH** | `` | `(ram, 0x615c57, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6159e9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x6159ea` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6159ec` | **SUBPIECE** | `(stack, 0xfffffffffffff7e4, 2)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x6159f5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xfffffffffffff7e4, 2)` | Signed integer less-than (<) |
| 64 | `0x6159f5` | **CBRANCH** | `` | `(ram, 0x615c4f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6159f5` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x615a00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x615a00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x615a00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x615a00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002b1, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x615a00` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x615a00` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x615a00` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x615a00` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 4)` | `(stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x615a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x615a02` | **CBRANCH** | `` | `(ram, 0x615c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x615a08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 92 | `0x615a08` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(register, 0x10, 4), (const, 0xfffff800, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x615a08` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000239, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x615a0c` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 95 | `0x615a0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x615a0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x615a0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x615a11` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x615a17` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 100 | `0x615a17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x615a17` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x615a17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x615a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x615a21` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x615a2b` | **CALL** | `(unique, 0x100002cd, 4)` | `(ram, 0x533410, 8), (const, 0x3, 4), (const, 0x1, 4)` | Direct function call |
| 106 | `0x615a2b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x615a2b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x615a2b` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x615a2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x615a2b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x615a2b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x615a2b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x615a2b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x615a2b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x615a2b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x615a2b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x615a2b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x615a2b` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x615a2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x615a32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x615a34` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x615a3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002d1, 4)` | Load value from memory address |
| 129 | `0x615a3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x615a3a` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x615a3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x615a3f` | **CBRANCH** | `` | `(ram, 0x615a4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x615a41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x615a43` | **CBRANCH** | `` | `(ram, 0x615a4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x615a45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x615a47` | **CBRANCH** | `` | `(ram, 0x615a4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x615a49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x615a4b` | **CBRANCH** | `` | `(ram, 0x615a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x615a57` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 140 | `0x615a57` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x615a60` | **INT_LESS** | `(unique, 0x18900, 1)` | `(ram, 0xb70153, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| 142 | `0x615a60` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x615a66` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x100002d5, 4), (const, 0x37, 4)` | Integer addition |
| 144 | `0x615a66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x615a66` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 146 | `0x615a66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x615a66` | **CAST** | `(unique, 0x100002d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 148 | `0x615a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x615a6a` | **CBRANCH** | `` | `(ram, 0x615a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x615a6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 151 | `0x615a6c` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(register, 0x10, 4), (const, 0xfffff800, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x615a6c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000024d, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x615a70` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 154 | `0x615a70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x615a70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x615a73` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 157 | `0x615a76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x615a79` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x615a7f` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x143, 4)` | Integer addition |
| 160 | `0x615a7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x615a7f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 162 | `0x615a7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x615a7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x615a86` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x615a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 166 | `0x615a8c` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(register, 0x10, 4), (const, 0xfffff800, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x615a8c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000025d, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x615a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x615a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x615a94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x615a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x615a97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x615aa6` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 174 | `0x615aa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x615aa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x615aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x615aab` | **CBRANCH** | `` | `(ram, 0x615ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x615aaf` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 179 | `0x615aaf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x615aaf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x615aaf` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x615aaf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x615aaf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x615aaf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x615aaf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x615aaf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x615aaf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x615aaf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x615aaf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x615aaf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(unique, 0x17200, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(unique, 0x17200, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(unique, 0x17200, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x615aaf` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x615ab4` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x615ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x615ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x615abb` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 202 | `0x615abb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x615abb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x615abb` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x615abb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x615abb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x615abb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x615abb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x615abb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x615abb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x615abb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x615abb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x615abb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x615abb` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x615ac0` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x615ac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x615ac0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x615ac0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x615ac0` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x615ac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x615ac0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x615ac3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x615ac8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x615ace` | **CALL** | `(unique, 0x100002f1, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 246 | `0x615ace` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x615ace` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x615ace` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x615ace` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x615ace` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x615ace` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x615ace` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x615ace` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x615ace` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x615ace` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x615ace` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x615ace` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x615ace` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x615ace` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x615ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x615ae0` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 268 | `0x615ae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x615ae4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x615af2` | **FLOAT_SUB** | `(unique, 0x1000014a, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x615af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x615af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x615b04` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x615b0d` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x615b16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x615b1a` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x615b22` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000011a, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x615b26` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x615b28` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x10000112, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x615b2a` | **FLOAT_SQRT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000ee, 4)` | Floating-point square root |
| | | | | | |
| 281 | `0x615b36` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (const, 0x400000...` | Direct function call |
| 282 | `0x615b36` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x615b36` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x615b36` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x615b36` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x615b36` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x615b36` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x615b36` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x615b36` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x615b36` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x615b36` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x615b36` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x615b36` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(unique, 0x17200, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(unique, 0x17200, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(unique, 0x17200, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(unique, 0x100000f6, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x615b36` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x615b3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x615b3d` | **CBRANCH** | `` | `(ram, 0x615b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x615b4d` | **COPY** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x615b51` | **BRANCH** | `` | `(ram, 0x615b65, 1)` | Unconditional jump to target address |
| 305 | `0x615b51` | **COPY** | `(unique, 0x100002c1, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x615b61` | **COPY** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 307 | `0x615b61` | **COPY** | `(unique, 0x100002bd, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x615b65` | **MULTIEQUAL** | `(unique, 0x10000172, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x615b65` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x615b6f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000172, 4), (stack, 0xfffffffffffff7ec, 4)` | Floating-point less-than |
| | | | | | |
| 311 | `0x615b72` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x615b7c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | Floating-point less-than |
| | | | | | |
| 313 | `0x615b85` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x615b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x615b92` | **CBRANCH** | `` | `(ram, 0x615bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x615b98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 317 | `0x615b98` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x615b98` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x615b98` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x615b98` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x615b98` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x615b98` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x615b98` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x615b98` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x615b98` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x615b98` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x615b98` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x615b98` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x615b98` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x615ba3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x46, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 337 | `0x615ba3` | **CBRANCH** | `` | `(ram, 0x615bc7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x615ba5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x615ba9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c00, 8), (unique, 0x6600, 4)` | Direct function call |
| 340 | `0x615ba9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x615ba9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x615ba9` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x615ba9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x615ba9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x615ba9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x615ba9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x615ba9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x615ba9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x615ba9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x615ba9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x615ba9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x615ba9` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x615baf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6110e0, 8), (register, 0x0, 4)` | Direct function call |
| 360 | `0x615baf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x615baf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x615baf` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x615baf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x615baf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x615baf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x615baf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x615baf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x615baf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x615baf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x615baf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x615baf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x615baf` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x615bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 380 | `0x615bb9` | **CBRANCH** | `` | `(ram, 0x615bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x615bbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c00, 8)` | Direct function call |
| 382 | `0x615bbb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x615bbb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x615bbb` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x615bbb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x615bbb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x615bbb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x615bbb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x615bbb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x615bbb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x615bbb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x615bbb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x615bbb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x615bbb` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x615bc0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x615bc5` | **BRANCH** | `` | `(ram, 0x615be3, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x615bc7` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x615bc7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x615bc7` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x615bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x615bc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x615bdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612f90, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 424 | `0x615bdb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x615bdb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x615bdb` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x615bdb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x615bdb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x615bdb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x615bdb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x615bdb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x615bdb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x615bdb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x615bdb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x615bdb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x615bdb` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x615be3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x615be3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x615be3` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x615be3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x615be3` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x615be3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x615be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x615be5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 465 | `0x615be5` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x615be7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x615bea` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x615bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 469 | `0x615bec` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(register, 0x10, 4), (const, 0xfffff800, 4)` | Pointer subtraction or struct field offset access |
| 470 | `0x615bec` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000291, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x615c0d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x614210, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 472 | `0x615c0d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x615c0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x615c0d` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x615c0d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x615c0d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x615c0d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x615c0d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x615c0d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x615c0d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x615c0d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x615c0d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x615c0d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x615c0d` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x615c15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x615c17` | **CBRANCH** | `` | `(ram, 0x615c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x615c1d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff7d4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 494 | `0x615c1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 495 | `0x615c25` | **CBRANCH** | `` | `(ram, 0x615c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x615c27` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x24, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 497 | `0x615c2e` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x615c36` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff7e4, 2)` | Sign-extend integer to a larger bit-width |
| 499 | `0x615c36` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x615c36` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x615c36` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x615c36` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x615c36` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 4)` | `(stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x615c36` | **SUBPIECE** | `(stack, 0xfffffffffffff7e4, 2)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 517 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x615c36` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x615c42` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 522 | `0x615c45` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 523 | `0x615c45` | **CBRANCH** | `` | `(ram, 0x615a00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 524 | `0x615c45` | **COPY** | `(unique, 0x100002b1, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x615c4f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x615c4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x615c4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffff7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x615c4f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x615c4f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x615c4f` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 4)` | `(stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x615c4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ec, 4)` | `(stack, 0xfffffffffffff7ec, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 547 | `0x615c51` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 548 | `0x615c51` | **CBRANCH** | `` | `(ram, 0x6159e0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x615c57` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7d4, 4)` | Direct copy/assignment of a value |
| 550 | `0x615c57` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x615c57` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x615c57` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x615c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 4)` | `(stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x615c57` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7d4, 4)` | Direct copy/assignment of a value |
| 555 | `0x615c57` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 556 | `0x615c57` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x615c65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 558 | `0x615c65` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 559 | `0x615c65` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 560 | `0x615c65` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| 561 | `0x615c65` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 562 | `0x615c65` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 563 | `0x615c65` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| 564 | `0x615c65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 565 | `0x615c65` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 566 | `0x615c65` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 567 | `0x615c65` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| 568 | `0x615c65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 569 | `0x615c65` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 570 | `0x615c65` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 571 | `0x615c65` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| 572 | `0x615c65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |