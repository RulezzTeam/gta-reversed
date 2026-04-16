# P-code Listing: `FUN_006c79a0`

> **Function:** `FUN_006c79a0` | **Entry:** `0x6c79a0` | **Total ops:** 524

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00561fa0` | `0x561fa0` | — | [method.md](../FUN_00561fa0_0x561fa0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_006c6520` | `0x6c6520` | — | [method.md](../FUN_006c6520_0x6c6520/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float * | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c79a8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c79aa` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6c79ac` | **COPY** | `(ram, 0xc1c96c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6c79b6` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x6c79b6` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6c79b6` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6c79b6` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6c79b6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6c79b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6c79b6` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6c79b6` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6c79b6` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6c79b6` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6c79b6` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6c79b6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6c79b6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6c79c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561fa0, 8)` | Direct function call |
| 17 | `0x6c79c0` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6c79c0` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c79c0` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c79c0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6c79c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6c79c0` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6c79c0` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c79c0` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6c79c0` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6c79c0` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c79c0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c79c0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6c79cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c964, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x6c79d3` | **CBRANCH** | `` | `(ram, 0x6c79f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6c79d5` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(ram, 0xc1c964, 4), (const, 0x22, 4)` | Integer addition |
| 32 | `0x6c79d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6c79d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| 34 | `0x6c79d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6c79d9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6c79de` | **CBRANCH** | `` | `(ram, 0x6c79f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6c79e0` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(ram, 0xc1c964, 4), (const, 0x40, 4)` | Integer addition |
| 38 | `0x6c79e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6c79e0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 40 | `0x6c79e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x6c79e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6c79e7` | **CBRANCH** | `` | `(ram, 0x6c79f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6c79e9` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(ram, 0xc1c964, 4), (const, 0x42b, 4)` | Integer addition |
| 44 | `0x6c79e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x6c79e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 46 | `0x6c79e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x6c79e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6c79f0` | **CBRANCH** | `` | `(ram, 0x6c79f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6c79f2` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6c79f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6c79f4` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x6c79f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c968, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x6c79fb` | **CBRANCH** | `` | `(ram, 0x6c7a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6c79fd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x6c79fe` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(ram, 0xc1c968, 4), (const, 0x22, 4)` | Integer addition |
| 56 | `0x6c79fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6c79fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| 58 | `0x6c79fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6c7a02` | **CBRANCH** | `` | `(ram, 0x6c7a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6c7a04` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(ram, 0xc1c968, 4), (const, 0x40, 4)` | Integer addition |
| 61 | `0x6c7a04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6c7a04` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 63 | `0x6c7a04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x6c7a04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6c7a0b` | **CBRANCH** | `` | `(ram, 0x6c7a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6c7a0d` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(ram, 0xc1c968, 4), (const, 0x42b, 4)` | Integer addition |
| 67 | `0x6c7a0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6c7a0d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 69 | `0x6c7a0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x6c7a0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6c7a14` | **CBRANCH** | `` | `(ram, 0x6c7a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6c7a16` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x6c7a18` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 74 | `0x6c7a18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6c7a18` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6c7a18` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c7a18` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c7a18` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c7a18` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c7a18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6c7a18` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c7a18` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6c7a18` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6c7a18` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6c7a18` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6c7a18` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6c7a18` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6c7a1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x6c7a1f` | **CBRANCH** | `` | `(ram, 0x6c7a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6c7a26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x6c7a28` | **CBRANCH** | `` | `(ram, 0x6c7a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6c7a2a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6c7a2c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x6c7a31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d338c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x6c7a33` | **CBRANCH** | `` | `(ram, 0x6c7a37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6c7a35` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6c7a37` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x6c7a3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x6c7a43` | **CBRANCH** | `` | `(ram, 0x6c7a4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6c7a45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6c7a4c` | **CBRANCH** | `` | `(ram, 0x6c7a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6c7a4e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x6c7a50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x6c7a56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c964, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x6c7a63` | **CBRANCH** | `` | `(ram, 0x6c7a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x6c7a65` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(ram, 0xc1c964, 4), (const, 0x22, 4)` | Integer addition |
| 107 | `0x6c7a65` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6c7a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 109 | `0x6c7a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6c7a69` | **CBRANCH** | `` | `(ram, 0x6c7a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6c7a6b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6c7a71` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x6c7a77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c968, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x6c7a79` | **CBRANCH** | `` | `(ram, 0x6c7a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6c7a7b` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(ram, 0xc1c968, 4), (const, 0x22, 4)` | Integer addition |
| 116 | `0x6c7a7b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6c7a7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 118 | `0x6c7a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6c7a7f` | **CBRANCH** | `` | `(ram, 0x6c7a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6c7a81` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6c7a87` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x6c7a8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x6c7a8f` | **CBRANCH** | `` | `(ram, 0x6c7aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x6c7a91` | **COPY** | `(unique, 0x10000197, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x6c7a96` | **MULTIEQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x10000197, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x6c7a9d` | **COPY** | `(unique, 0x100001c3, 1)` | `(ram, 0x8e73a4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x6c7aaa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc1c960, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 128 | `0x6c7aaa` | **CBRANCH** | `` | `(ram, 0x6c7b12, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x6c7aac` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a98, 4)` | Integer addition |
| | | | | | |
| 130 | `0x6c7ab8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 131 | `0x6c7ab8` | **CBRANCH** | `` | `(ram, 0x6c7b12, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6c7ac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x10...` | Direct function call |
| 133 | `0x6c7ac1` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6c7ac1` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6c7ac1` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(register, 0x0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6c7ac1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x6c7aca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c6520, 8), (register, 0x0, 4)` | Direct function call |
| 146 | `0x6c7aca` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6c7aca` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6c7aca` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6c7aca` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6c7aca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6c7aca` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6c7aca` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6c7aca` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6c7aca` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6c7aca` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6c7aca` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6c7aca` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6c7ad9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c964, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x6c7adb` | **CBRANCH** | `` | `(ram, 0x6c7af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6c7ae3` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0xc1c964, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x6c7ae8` | **BRANCH** | `` | `(ram, 0x6c7b0d, 1)` | Unconditional jump to target address |
| 162 | `0x6c7ae8` | **COPY** | `(unique, 0x100001b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x6c7ae8` | **COPY** | `(unique, 0x100001ba, 4)` | `(ram, 0xc1c968, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6c7aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x6c7aec` | **CBRANCH** | `` | `(ram, 0x6c7a96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6c7aec` | **COPY** | `(unique, 0x100001c2, 1)` | `(ram, 0x8e72f0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6c7aee` | **INT_EQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x6c7af5` | **CBRANCH** | `` | `(ram, 0x6c7a9f, 1), (unique, 0x100001b2, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6c7af5` | **MULTIEQUAL** | `(unique, 0x100001b3, 1)` | `(unique, 0x10000195, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6c7af5` | **MULTIEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001c3, 1), (unique, 0x100001c2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x6c7afe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c968, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x6c7b00` | **CBRANCH** | `` | `(ram, 0x6c7b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6c7b08` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0xc1c968, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x6c7b08` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x6c7b0d` | **CALL** | `` | `(ram, 0x571b70, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 176 | `0x6c7b0d` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6c7b0d` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6c7b0d` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6c7b0d` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(unique, 0x100001b6, 4), (ram, 0xc1c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6c7b0d` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6c7b0d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6c7b0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x6c7b12` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc1c964, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (ram, 0x8d338c, 1), (ram, 0x8d338c, 1...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (ram, 0xc1c960, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4), (ram, 0xc1c964, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4), (ram, 0xc1c968, 4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6c7b12` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x6c7b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 205 | `0x6c7b20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (ram, 0x8d338c, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (ram, 0xc1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6c7b20` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x6c7b22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x6c7b24` | **CBRANCH** | `` | `(ram, 0x6c7bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x6c7b2a` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 221 | `0x6c7b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x6c7b2a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 223 | `0x6c7b2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x6c7b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6c7b31` | **CBRANCH** | `` | `(ram, 0x6c7bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6c7b33` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 227 | `0x6c7b33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x6c7b33` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 229 | `0x6c7b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 230 | `0x6c7b33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6c7b3a` | **CBRANCH** | `` | `(ram, 0x6c7bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x6c7b3c` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 233 | `0x6c7b3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x6c7b3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 235 | `0x6c7b3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6c7b42` | **CBRANCH** | `` | `(ram, 0x6c7bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x6c7b44` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 238 | `0x6c7b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6c7b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6c7b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x6c7b49` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 242 | `0x6c7b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6c7b4c` | **CBRANCH** | `` | `(ram, 0x6c7b51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6c7b4e` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 245 | `0x6c7b4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6c7b51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6c7b51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x6c7b58` | **CALL** | `(unique, 0x10000200, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 249 | `0x6c7b58` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6c7b58` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6c7b58` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6c7b58` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6c7b58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6c7b58` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6c7b58` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6c7b58` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6c7b58` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6c7b58` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6c7b58` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6c7b58` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6c7b58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6c7b5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 263 | `0x6c7b5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 264 | `0x6c7b5f` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x6c7b64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6c7b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x6c7b67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6c7b67` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 269 | `0x6c7b67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x6c7b6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x6c7b6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x6c7b6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x6c7b6d` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 274 | `0x6c7b6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x6c7b72` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100000fc, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x6c7b76` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x6c7b78` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x6c7b7c` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x6c7b7e` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000ec, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x6c7b80` | **FLOAT_SQRT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c0, 4)` | Floating-point square root |
| | | | | | |
| 281 | `0x6c7b88` | **FLOAT_ABS** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000c8, 4)` | Floating-point absolute value |
| | | | | | |
| 282 | `0x6c7b92` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x432a0000, 4), (unique, 0x100000dc, 4)` | Floating-point less-than |
| | | | | | |
| 283 | `0x6c7b95` | **CBRANCH** | `` | `(ram, 0x6c7bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x6c7b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x6c7b9a` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 286 | `0x6c7b9a` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6c7b9a` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6c7b9a` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6c7b9a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x6c7b9f` | **LOAD** | `(unique, 0x10000204, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 299 | `0x6c7b9f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6c7ba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x6c7ba6` | **CBRANCH** | `` | `(ram, 0x6c7bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x6c7ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000208, 4)` | Load value from memory address |
| 303 | `0x6c7ba8` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x6c7bac` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 305 | `0x6c7bac` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 306 | `0x6c7bac` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6c7bac` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6c7bac` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6c7bac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6c7bac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6c7bac` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c7bac` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6c7bac` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6c7bac` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6c7bac` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6c7bac` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6c7bac` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6c7bac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x6c7bae` | **BRANCH** | `` | `(ram, 0x6c7bb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x6c7bb0` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 321 | `0x6c7bb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 322 | `0x6c7bb0` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6c7bb0` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6c7bb0` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6c7bb0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6c7bb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6c7bb6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x6c7bb6` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (ram, 0x8d338c, 1), (ram, 0x8d338c, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6c7bb6` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6c7bb6` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (ram, 0xc1c960, 4), (ram, 0xc1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4), (ram, 0xc1c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4), (ram, 0xc1c968, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6c7bb6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6c7bb6` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (ram, 0x8d338c, 1), (ram, 0x8d338c, 1...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (ram, 0xc1c960, 4), (ram, 0xc1c960, 4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4), (ram, 0xc1c964, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4), (ram, 0xc1c968, 4...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6c7bbc` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6c7bbc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x6c7bc5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc1c96b, 4), (unique, 0x10000210, 4)` | Signed integer less-than (<) |
| 374 | `0x6c7bc5` | **CBRANCH** | `` | `(ram, 0x6c7b20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6c7bc5` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x6c7bd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c964, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 377 | `0x6c7bdb` | **CBRANCH** | `` | `(ram, 0x6c7c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x6c7bdd` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(ram, 0xc1c964, 4), (const, 0x3ba, 4)` | Integer addition |
| 379 | `0x6c7bdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x6c7bdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 381 | `0x6c7bdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x6c7be3` | **CBRANCH** | `` | `(ram, 0x6c7c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6c7be7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 384 | `0x6c7be7` | **CBRANCH** | `` | `(ram, 0x6c7bee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x6c7be9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 386 | `0x6c7bec` | **BRANCH** | `` | `(ram, 0x6c7c0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x6c7bee` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(ram, 0xc1c964, 4), (const, 0x3ba, 4)` | Integer addition |
| 388 | `0x6c7bee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 389 | `0x6c7bee` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6c7bee` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6c7bee` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6c7bee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6c7bee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6c7bee` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6c7bee` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6c7bee` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c7bee` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c7bee` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c7bee` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c7bee` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6c7bee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x6c7bfa` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(ram, 0xc1c964, 4), (const, 0x9b0, 4)` | Integer addition |
| 403 | `0x6c7bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 404 | `0x6c7bfa` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6c7bfa` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6c7bfa` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6c7bfa` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6c7bfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x6c7c06` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(ram, 0xc1c964, 4), (const, 0x9a8, 4)` | Integer addition |
| 418 | `0x6c7c06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 419 | `0x6c7c06` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6c7c06` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6c7c06` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6c7c06` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6c7c06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c7c06` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c7c06` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6c7c06` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6c7c06` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6c7c06` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6c7c06` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6c7c06` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6c7c06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x6c7c0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (ram, 0x8d338c, 1), (ram, 0x8d338c, 1...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (ram, 0xc1c960, 4), (ram, 0xc1c960, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4), (ram, 0xc1c964, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4), (ram, 0xc1c968, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6c7c0c` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x6c7c12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c968, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 446 | `0x6c7c14` | **CBRANCH** | `` | `(ram, 0x6c7c3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x6c7c16` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(ram, 0xc1c968, 4), (const, 0x3ba, 4)` | Integer addition |
| 448 | `0x6c7c16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x6c7c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 450 | `0x6c7c16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x6c7c1c` | **CBRANCH** | `` | `(ram, 0x6c7c3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x6c7c20` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 453 | `0x6c7c20` | **CBRANCH** | `` | `(ram, 0x6c7c3f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6c7c22` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(ram, 0xc1c968, 4), (const, 0x3ba, 4)` | Integer addition |
| 455 | `0x6c7c22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 456 | `0x6c7c22` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6c7c22` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6c7c22` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6c7c22` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6c7c22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6c7c22` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6c7c22` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6c7c22` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6c7c22` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6c7c22` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6c7c22` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6c7c22` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6c7c22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x6c7c2d` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(ram, 0xc1c968, 4), (const, 0x9b0, 4)` | Integer addition |
| 470 | `0x6c7c2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 471 | `0x6c7c2d` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6c7c2d` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6c7c2d` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6c7c2d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6c7c2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x6c7c39` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(ram, 0xc1c968, 4), (const, 0x9a8, 4)` | Integer addition |
| 485 | `0x6c7c39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 486 | `0x6c7c39` | **INDIRECT** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6c7c39` | **INDIRECT** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6c7c39` | **INDIRECT** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6c7c39` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6c7c39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6c7c39` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6c7c39` | **INDIRECT** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6c7c39` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6c7c39` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6c7c39` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6c7c39` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6c7c39` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6c7c39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1), (ram, 0x8d338c, 1), (ram, 0x8d338c, 1...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1), (ram, 0x8e72f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1), (ram, 0x8e73a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4), (ram, 0xc1c960, 4), (ram, 0xc1c960, 4...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4), (ram, 0xc1c964, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4), (ram, 0xc1c968, 4...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x6c7c3f` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x6c7c45` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 512 | `0x6c7c45` | **COPY** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1)` | Direct copy/assignment of a value |
| 513 | `0x6c7c45` | **COPY** | `(ram, 0x8e72f0, 1)` | `(ram, 0x8e72f0, 1)` | Direct copy/assignment of a value |
| 514 | `0x6c7c45` | **COPY** | `(ram, 0x8e73a4, 1)` | `(ram, 0x8e73a4, 1)` | Direct copy/assignment of a value |
| 515 | `0x6c7c45` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 516 | `0x6c7c45` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 517 | `0x6c7c45` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1)` | Direct copy/assignment of a value |
| 518 | `0x6c7c45` | **COPY** | `(ram, 0xc1c960, 4)` | `(ram, 0xc1c960, 4)` | Direct copy/assignment of a value |
| 519 | `0x6c7c45` | **COPY** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4)` | Direct copy/assignment of a value |
| 520 | `0x6c7c45` | **COPY** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4)` | Direct copy/assignment of a value |
| 521 | `0x6c7c45` | **COPY** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4)` | Direct copy/assignment of a value |
| 522 | `0x6c7c45` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 523 | `0x6c7c45` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |