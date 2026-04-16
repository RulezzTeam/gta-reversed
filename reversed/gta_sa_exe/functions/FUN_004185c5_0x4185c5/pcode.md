_Part 1 of 9_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004185c5`

> **Function:** `FUN_004185c5` | **Entry:** `0x4185c5` | **Total ops:** 7672

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004120c0` | `0x4120c0` | — | [method.md](../FUN_004120c0_0x4120c0/method.md) | No |
| `FUN_00416330` | `0x416330` | — | [method.md](../FUN_00416330_0x416330/method.md) | No |
| `thunk_FUN_00401487` | `0x4165b0` | — | [method.md](../thunk_FUN_00401487_0x4165b0/method.md) | No |
| `FUN_00416450` | `0x416450` | — | [method.md](../FUN_00416450_0x416450/method.md) | No |
| `FUN_00412130` | `0x412130` | — | [method.md](../FUN_00412130_0x412130/method.md) | No |
| `FUN_00416ba0` | `0x416ba0` | — | [method.md](../FUN_00416ba0_0x416ba0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `thunk_FUN_015637e0` | `0x40fc80` | — | [method.md](../thunk_FUN_015637e0_0x40fc80/method.md) | No |
| `FUN_00413960` | `0x413960` | — | [method.md](../FUN_00413960_0x413960/method.md) | No |
| `FUN_00412aa0` | `0x412aa0` | — | [method.md](../FUN_00412aa0_0x412aa0/method.md) | No |
| `FUN_00413100` | `0x413100` | — | [method.md](../FUN_00413100_0x413100/method.md) | No |
| `FUN_004140f0` | `0x4140f0` | — | [method.md](../FUN_004140f0_0x4140f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| float * | float | — |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| short * | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4185cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x4185cb` | **INT_AND** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x4185cd` | **CBRANCH** | `` | `(ram, 0x4185d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4185cf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x4185d2` | **COPY** | `(unique, 0x10001461, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4185d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4185d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4185d7` | **INT_AND** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| 8 | `0x4185d7` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (unique, 0x10001461, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4185d9` | **CBRANCH** | `` | `(ram, 0x4185e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4185db` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x4185de` | **COPY** | `(unique, 0x1000145d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4185e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4185e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4185e3` | **INT_AND** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| 15 | `0x4185e3` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (unique, 0x1000145d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4185e5` | **CBRANCH** | `` | `(ram, 0x4185ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4185e7` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x4185ea` | **COPY** | `(unique, 0x10001459, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4185ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x4185ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4185ef` | **INT_AND** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| 22 | `0x4185ef` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (unique, 0x10001459, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4185f1` | **CBRANCH** | `` | `(ram, 0x418619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4185f1` | **COPY** | `(unique, 0x100013fd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4185f3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 26 | `0x418602` | **COPY** | `(ram, 0x9689c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x418607` | **COPY** | `(ram, 0x9689cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x41860c` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x1000151d, 4)` | Direct function call |
| 29 | `0x41860c` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41860c` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x41860c` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x41860c` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x41860c` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x41860c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x41860c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x41860c` | **PTRSUB** | `(unique, 0x10000d10, 4)` | `(const, 0x0, 4), (const, 0x856020, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x41860c` | **CAST** | `(unique, 0x1000151d, 4)` | `(unique, 0x10000d10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x418616` | **COPY** | `(unique, 0x10001401, 4)` | `(ram, 0x9689d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x418619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x418619` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100013fd, 4), (unique, 0x10001401, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x418619` | **INT_AND** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 66 | `0x418619` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x418619` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x418619` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x418619` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x418619` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x418619` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x418619` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x41861b` | **CBRANCH** | `` | `(ram, 0x41863e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x41861d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x41862c` | **COPY** | `(ram, 0x968980, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x418631` | **COPY** | `(ram, 0x968984, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x418636` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x10001521, 4)` | Direct function call |
| 102 | `0x418636` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x418636` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x418636` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x418636` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x418636` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(register, 0x0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x418636` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x418636` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x418636` | **PTRSUB** | `(unique, 0x10000d0c, 4)` | `(const, 0x0, 4), (const, 0x856010, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x418636` | **CAST** | `(unique, 0x10001521, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x41863e` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x41863e` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x41863e` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x41863e` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x41863e` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x41863e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x418646` | **INT_ADD** | `(unique, 0x10001525, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Integer addition |
| 167 | `0x418646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x418646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x418652` | **LOAD** | `(unique, 0x10001529, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x418652` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x418652` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x418655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x41865c` | **CBRANCH** | `` | `(ram, 0x419ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x418662` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x418664` | **CBRANCH** | `` | `(ram, 0x419ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x418677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59b920, 8), (stack, 0xc, 4), (unique, 0x10000e60, 4)` | Direct function call |
| 177 | `0x418677` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x418677` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x418677` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x418677` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x418677` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100014c9, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x418677` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x418677` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x418677` | **PTRSUB** | `(unique, 0x10000e60, 4)` | `(const, 0x0, 4), (const, 0x968988, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x418677` | **COPY** | `(unique, 0x100014c9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x418685` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 212 | `0x418685` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x418685` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x418685` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x418685` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x418685` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x418685` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x418685` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x418697` | **CALL** | `` | `(ram, 0x411a80, 8), (stack, 0x0, 4)` | Direct function call |
| 245 | `0x418697` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x418697` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x418697` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x418697` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x418697` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x418697` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x418697` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x41869c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x41869c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x41869f` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x4186a3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x4186b4` | **CALL** | `(unique, 0x1000152d, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 282 | `0x4186b4` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4186b4` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4186b4` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4186b4` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4186b4` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4186b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4186b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4186b4` | **PTRSUB** | `(unique, 0x10000e64, 4)` | `(const, 0x0, 4), (const, 0x968988, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x4186b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000152d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x4186b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x4186bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x4186bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x4186be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x4186be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x4186d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x4186da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4120c0, 8), (unique, 0x7600, 4), (stack, 0xc, 4)` | Direct function call |
| 324 | `0x4186da` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4186da` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4186da` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4186da` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4186da` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4186da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4186da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x4186e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x4186e4` | **CBRANCH** | `` | `(ram, 0x419ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x4186f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59b920, 8), (stack, 0x0, 4), (unique, 0x10000e3c, 4)` | Direct function call |
| 363 | `0x4186f7` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4186f7` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4186f7` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4186f7` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4186f7` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4186f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4186f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4186f7` | **PTRSUB** | `(unique, 0x10000e3c, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x418705` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 401 | `0x418705` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x418705` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x418705` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x418705` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x418705` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x418705` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x418705` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x418710` | **CALL** | `` | `(ram, 0x411a80, 8), (stack, 0xc, 4)` | Direct function call |
| 438 | `0x418710` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x418710` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x418710` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x418710` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x418710` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x418710` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x418710` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x418715` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001531, 4)` | Load value from memory address |
| 475 | `0x418715` | **CAST** | `(unique, 0x10001531, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x41871a` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x418722` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 478 | `0x418722` | **CBRANCH** | `` | `(ram, 0x418797, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x418724` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x418726` | **BRANCH** | `` | `(ram, 0x418730, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x418730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x418730` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x418730` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x418730` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x418730` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x418730` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x418730` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x418730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x418730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x418730` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x418733` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10001535, 4), (const, 0xc, 4)` | Integer addition |
| 522 | `0x418733` | **INT_ADD** | `(unique, 0x10001539, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 523 | `0x418733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 524 | `0x418733` | **CAST** | `(unique, 0x10001535, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 525 | `0x418733` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x418737` | **INT_ADD** | `(unique, 0x10001541, 4)` | `(unique, 0x1000153d, 4), (register, 0x18, 4)` | Integer addition |
| 527 | `0x418737` | **PTRSUB** | `(unique, 0x10000e18, 4)` | `(const, 0x0, 4), (const, 0x967f40, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x418737` | **CAST** | `(unique, 0x1000153d, 4)` | `(unique, 0x10000e18, 4)` | Type cast without changing bit representation |
| 529 | `0x418737` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x41873d` | **INT_ADD** | `(unique, 0x10001549, 4)` | `(unique, 0x10001545, 4), (register, 0x18, 4)` | Integer addition |
| 531 | `0x41873d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 532 | `0x41873d` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x41873d` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x41873d` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x41873d` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x41873d` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x41873d` | **PTRSUB** | `(unique, 0x10000e30, 4)` | `(const, 0x0, 4), (const, 0x967f4c, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x41873d` | **CAST** | `(unique, 0x10001545, 4)` | `(unique, 0x10000e30, 4)` | Type cast without changing bit representation |
| 539 | `0x41873d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x418740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x418740` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x418743` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000154d, 4), (register, 0x18, 4)` | Integer addition |
| 543 | `0x418743` | **CAST** | `(unique, 0x1000154d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x418746` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x418753` | **CALL** | `(unique, 0x10001551, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 546 | `0x418753` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x418753` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x418753` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x418753` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x418753` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x418753` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x418753` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x418753` | **PTRSUB** | `(unique, 0x10000e68, 4)` | `(const, 0x0, 4), (const, 0x968988, 4)` | Pointer subtraction or struct field offset access |
| 584 | `0x418753` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x418758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 586 | `0x41875c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 587 | `0x41875c` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x41875c` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x41875c` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x41875c` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x41875c` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x41875e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x41875e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x418761` | **INT_ADD** | `(unique, 0x10001559, 4)` | `(unique, 0x10001555, 4), (register, 0x18, 4)` | Integer addition |
| 595 | `0x418761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 596 | `0x418761` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x418761` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x418761` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x418761` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x418761` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x418761` | **PTRSUB** | `(unique, 0x10000e28, 4)` | `(const, 0x0, 4), (const, 0x967f44, 4)` | Pointer subtraction or struct field offset access |
| 602 | `0x418761` | **CAST** | `(unique, 0x10001555, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| 603 | `0x418761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x418764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x418764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x418767` | **INT_ADD** | `(unique, 0x10001561, 4)` | `(unique, 0x1000155d, 4), (register, 0x18, 4)` | Integer addition |
| 607 | `0x418767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 608 | `0x418767` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x418767` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x418767` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x418767` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x418767` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x418767` | **PTRSUB** | `(unique, 0x10000e2c, 4)` | `(const, 0x0, 4), (const, 0x967f48, 4)` | Pointer subtraction or struct field offset access |
| 614 | `0x418767` | **CAST** | `(unique, 0x1000155d, 4)` | `(unique, 0x10000e2c, 4)` | Type cast without changing bit representation |
| 615 | `0x418767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x41876a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x41876a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x41876d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10001565, 4), (const, 0x10, 4)` | Integer addition |
| 619 | `0x41876d` | **INT_ADD** | `(unique, 0x10001569, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 620 | `0x41876d` | **CAST** | `(unique, 0x10001565, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 621 | `0x41876d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x418771` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 623 | `0x418774` | **INT_ADD** | `(unique, 0x10001571, 4)` | `(unique, 0x1000156d, 4), (register, 0x18, 4)` | Integer addition |
| 624 | `0x418774` | **PTRSUB** | `(unique, 0x10000e34, 4)` | `(const, 0x0, 4), (const, 0x967f50, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x418774` | **CAST** | `(unique, 0x1000156d, 4)` | `(unique, 0x10000e34, 4)` | Type cast without changing bit representation |
| 626 | `0x418774` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10001571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x418777` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 628 | `0x418777` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x418777` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x418777` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x418777` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x418777` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x41877a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001575, 4)` | Load value from memory address |
| 634 | `0x41877a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 635 | `0x41877a` | **CAST** | `(unique, 0x10001575, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x418781` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000e38, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 637 | `0x418781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 638 | `0x418781` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x418781` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x418781` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x418781` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x418781` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x418781` | **PTRSUB** | `(unique, 0x10000e38, 4)` | `(const, 0x0, 4), (const, 0x967f52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 644 | `0x418784` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001579, 4)` | Load value from memory address |
| 645 | `0x418784` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 646 | `0x418784` | **CAST** | `(unique, 0x10001579, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x41878b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 648 | `0x41878c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 649 | `0x418795` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 650 | `0x418795` | **CBRANCH** | `` | `(ram, 0x418730, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x418797` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 652 | `0x418797` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x418797` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x418797` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x418797` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x418797` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x418797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x418797` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 688 | `0x418799` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000157d, 4)` | Load value from memory address |
| 689 | `0x418799` | **CAST** | `(unique, 0x1000157d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x41879d` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x4187a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 692 | `0x4187a1` | **CBRANCH** | `` | `(ram, 0x4187e1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x4187a3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x967f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x4187a8` | **BRANCH** | `` | `(ram, 0x4187b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 695 | `0x4187b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4187b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4187b0` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4187b0` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4187b0` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4187b0` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4187b0` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4187b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 734 | `0x4187b9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4120c0, 8), (register, 0x1c, 4), (stack, 0x8, 4)` | Direct function call |
| 735 | `0x4187b9` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4187b9` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4187b9` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4187b9` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4187b9` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4187b9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4187b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x4187c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 773 | `0x4187c3` | **CBRANCH** | `` | `(ram, 0x4187d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x4187c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 775 | `0x4187c9` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4187c9` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4187c9` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4187c9` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4187c9` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4187c9` | **PTRSUB** | `(unique, 0x10000e14, 4)` | `(const, 0x0, 4), (const, 0x967d40, 4)` | Pointer subtraction or struct field offset access |
| 781 | `0x4187c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000e14, 4), (unique, 0x10001581, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 782 | `0x4187c9` | **CAST** | `(unique, 0x10001581, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x4187d0` | **INT_ADD** | `(unique, 0x10001589, 4)` | `(unique, 0x10001585, 4), (const, 0x1, 4)` | Integer addition |
| 784 | `0x4187d0` | **CAST** | `(unique, 0x10001585, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 785 | `0x4187d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x4187d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000158d, 4)` | Load value from memory address |
| 787 | `0x4187d5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 788 | `0x4187d5` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x4187d5` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x4187d5` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x4187d5` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x4187d5` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x4187d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x4187d5` | **CAST** | `(unique, 0x1000158d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x4187d9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 796 | `0x4187da` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x4187df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 798 | `0x4187df` | **CBRANCH** | `` | `(ram, 0x4187b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x4187e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 800 | `0x4187e1` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x4187e1` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x4187e1` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x4187e1` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x4187e1` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x4187e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 837 | `0x4187e5` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x4187ed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 839 | `0x4187ed` | **CBRANCH** | `` | `(ram, 0x418857, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 840 | `0x4187ef` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x4187f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001591, 4)` | Load value from memory address |
| 842 | `0x4187f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x4187f1` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x4187f1` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x4187f1` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x4187f1` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x4187f1` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x4187f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)