# P-code Listing: `FUN_00624f30`

> **Function:** `FUN_00624f30` | **Entry:** `0x624f30` | **Total ops:** 387

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_0061c3d0` | `0x61c3d0` | — | [method.md](../FUN_0061c3d0_0x61c3d0/method.md) | No |
| `FUN_0061c420` | `0x61c420` | — | [method.md](../FUN_0061c420_0x61c420/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00608f00` | `0x608f00` | — | [method.md](../FUN_00608f00_0x608f00/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |
| `FUN_0061e8e0` | `0x61e8e0` | — | [method.md](../FUN_0061e8e0_0x61e8e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624f38` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x624f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x624f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x624f3e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x624f40` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 5 | `0x624f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x624f47` | **CBRANCH** | `` | `(ram, 0x624f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x624f51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x624f51` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x624f58` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 10 | `0x624f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x624f58` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x624f58` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x624f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x624f5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x624f5d` | **CBRANCH** | `` | `(ram, 0x624fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x624f5f` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 17 | `0x624f5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x624f5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 19 | `0x624f5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x624f63` | **CBRANCH** | `` | `(ram, 0x624f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x624f65` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x624f65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x624f65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x624f70` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc1000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x624f73` | **CBRANCH** | `` | `(ram, 0x624f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x624f75` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x624f75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x624f75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x624f80` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x624f83` | **CBRANCH** | `` | `(ram, 0x624f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x624f85` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x624f85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x624f85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x624f89` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 35 | `0x624f89` | **CBRANCH** | `` | `(ram, 0x624f92, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x624f8b` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 37 | `0x624f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 38 | `0x624f8b` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x624f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x624f92` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4), (ram, 0xc17730, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x624f9c` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100001a8, 4), (const, 0x0, 4)` | Direct function call |
| 42 | `0x624f9c` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x624f9c` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x624fa1` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 45 | `0x624fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x624fa1` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x624fa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x624fa8` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 49 | `0x624fa8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x624fa8` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x624fa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x624fb7` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 53 | `0x624fbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x624fc1` | **CBRANCH** | `` | `(ram, 0x62501a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x624fc3` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x624fc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x624fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x624fc6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 59 | `0x624fd1` | **CBRANCH** | `` | `(ram, 0x624fe3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x624fd3` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x624fd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x624fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x624fd6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 64 | `0x624fe1` | **CBRANCH** | `` | `(ram, 0x624ff1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x624fe3` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 66 | `0x624fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x624fe3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x624fe6` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 69 | `0x624fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x624fe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x624fe9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x624fec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x624fec` | **INT_AND** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x624fef` | **CBRANCH** | `` | `(ram, 0x625000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x624ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x624ff3` | **CBRANCH** | `` | `(ram, 0x62502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x624ff7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c3d0, 8)` | Direct function call |
| 78 | `0x624ff7` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x624ffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x624ffe` | **CBRANCH** | `` | `(ram, 0x62502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x625000` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x625000` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x625000` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x625000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x625003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x625005` | **CBRANCH** | `` | `(ram, 0x62500f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x625007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x625009` | **CBRANCH** | `` | `(ram, 0x625227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x625010` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x625010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 91 | `0x625010` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x625010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x625017` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x625017` | **COPY** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x62501a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x62501c` | **CBRANCH** | `` | `(ram, 0x62502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x625020` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c420, 8)` | Direct function call |
| 98 | `0x625020` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x625025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x625027` | **CBRANCH** | `` | `(ram, 0x625227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x62502d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 102 | `0x62502d` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4), (ram, 0xc17730, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x625030` | **CBRANCH** | `` | `(ram, 0x62503a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x625032` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 105 | `0x625032` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x625032` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x625036` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 108 | `0x625036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 109 | `0x625036` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x625036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x62503a` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 112 | `0x62503a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x62503a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 114 | `0x62503a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x62503a` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x62503a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x625044` | **CBRANCH** | `` | `(ram, 0x625068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x625046` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 119 | `0x625046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x625046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x625049` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 122 | `0x625049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x625049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x62504c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 125 | `0x62504f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x62504f` | **INT_AND** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x625052` | **CBRANCH** | `` | `(ram, 0x625068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x625054` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 129 | `0x625054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x625054` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x625057` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 132 | `0x625057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x625057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x62505f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xe1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x625066` | **BRANCH** | `` | `(ram, 0x62507d, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x625068` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 137 | `0x625068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x625068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x62506b` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 140 | `0x62506b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x62506b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x62506e` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 143 | `0x62506e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x62506e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x625076` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x62507d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 147 | `0x62507d` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x62507d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x62507d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x62507d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x625082` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 152 | `0x625082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x625082` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x625082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x625085` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x625085` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x625085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x62508b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x62508d` | **CBRANCH** | `` | `(ram, 0x6250c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x62508f` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 161 | `0x62508f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x62508f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x625092` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x625092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x625092` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x625095` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 167 | `0x625098` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x625098` | **INT_AND** | `(unique, 0x100000db, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 169 | `0x62509b` | **CBRANCH** | `` | `(ram, 0x6250c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x62509d` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 171 | `0x62509d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x62509d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6250a3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 174 | `0x6250a6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x6250ac` | **CALL** | `(unique, 0x1000029f, 10)` | `(ram, 0x608f00, 8), (register, 0x0, 4)` | Direct function call |
| 176 | `0x6250ac` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6250ac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000029f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6250b5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 179 | `0x6250b8` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0xa900, 4)` | Direct function call |
| 180 | `0x6250b8` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x6250bd` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 182 | `0x6250bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x6250bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6250c0` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 185 | `0x6250c0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6250c0` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 187 | `0x6250c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 188 | `0x6250c0` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6250c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6250c4` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x6250cd` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100001ac, 4), (register, 0...` | Direct function call |
| 192 | `0x6250cd` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6250cd` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0x61f3a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x6250d2` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 195 | `0x6250d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6250d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6250d6` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 198 | `0x6250d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 199 | `0x6250d6` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6250d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6250d9` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 202 | `0x6250d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x6250d9` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6250d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6250e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x6250e0` | **COPY** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x6250e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x6250e5` | **CBRANCH** | `` | `(ram, 0x6250f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x6250e9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c420, 8)` | Direct function call |
| 210 | `0x6250e9` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x6250ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x6250f0` | **CBRANCH** | `` | `(ram, 0x625227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6250f6` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 214 | `0x6250f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6250f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 216 | `0x6250f6` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6250f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6250fa` | **CBRANCH** | `` | `(ram, 0x625115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6250fc` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 220 | `0x6250fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6250fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6250ff` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 223 | `0x6250ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6250ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x625102` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 226 | `0x625105` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x625105` | **INT_AND** | `(unique, 0x10000100, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x625110` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000104, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 229 | `0x625111` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 230 | `0x625111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 231 | `0x625111` | **INT_ZEXT** | `(unique, 0x10000104, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 232 | `0x625111` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x625111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x625115` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 235 | `0x625115` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x625115` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x625115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x62511a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 239 | `0x62511a` | **CBRANCH** | `` | `(ram, 0x625196, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x62511c` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 241 | `0x62511c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x62511c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 243 | `0x62511c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 244 | `0x62511c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x625126` | **CBRANCH** | `` | `(ram, 0x62514a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x625128` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 247 | `0x625128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x625128` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x62512b` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 250 | `0x62512b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x62512b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x62512e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 253 | `0x625131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 254 | `0x625131` | **INT_AND** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 255 | `0x625134` | **CBRANCH** | `` | `(ram, 0x62514a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x625136` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 257 | `0x625136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x625136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x625139` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 260 | `0x625139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x625139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x625141` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xe3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x625148` | **BRANCH** | `` | `(ram, 0x62515f, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x62514a` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 265 | `0x62514a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x62514a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x62514d` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 268 | `0x62514d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x62514d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x625150` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 271 | `0x625150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x625150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x625158` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xe2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x62515f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 275 | `0x62515f` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x62515f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x62515f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x62515f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x62516b` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 280 | `0x62516b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 281 | `0x62516b` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x62516b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x62516e` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 284 | `0x62516e` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x62517c` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100001b0, 4), (register, 0...` | Direct function call |
| 286 | `0x62517c` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x62517c` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(const, 0x0, 4), (const, 0x61f3a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x625181` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 289 | `0x625181` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x625181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x625184` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 292 | `0x625184` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x625184` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 294 | `0x625184` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 295 | `0x625184` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x625184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x625189` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 298 | `0x625189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 299 | `0x625189` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x625189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x62518c` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 302 | `0x62518c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x62518c` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x62518c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x625193` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 306 | `0x625193` | **COPY** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x625196` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 308 | `0x625196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 309 | `0x625196` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x625196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x62519a` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 312 | `0x62519a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x62519a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x62519e` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 315 | `0x62519e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 316 | `0x62519e` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x62519e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6251a1` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 319 | `0x6251a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 320 | `0x6251a1` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6251a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x6251a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 323 | `0x6251a8` | **COPY** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x6251ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x6251ad` | **CBRANCH** | `` | `(ram, 0x6251ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6251b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c3d0, 8)` | Direct function call |
| 327 | `0x6251b1` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x6251b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x6251b8` | **CBRANCH** | `` | `(ram, 0x625227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x6251ba` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 331 | `0x6251ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x6251ba` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6251ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x6251c6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 335 | `0x6251c9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 336 | `0x6251cc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd6, 4)` | Bitwise OR |
| | | | | | |
| 337 | `0x6251d7` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 338 | `0x6251d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6251d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6251dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (ram, 0xc17730,...` | Direct function call |
| 341 | `0x6251dc` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x6251ec` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 343 | `0x6251ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 344 | `0x6251ec` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6251ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6251ef` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100001b4, 4), (register, 0...` | Direct function call |
| 347 | `0x6251ef` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6251ef` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(const, 0x0, 4), (const, 0x61f3a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x6251f4` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 350 | `0x6251f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6251f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6251f8` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 353 | `0x6251f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 354 | `0x6251f8` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6251f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6251fb` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 357 | `0x6251fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 358 | `0x6251fb` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6251fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x625202` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 361 | `0x625202` | **COPY** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x625205` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x62520a` | **BRANCH** | `` | `(ram, 0x625211, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x62520c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x625211` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x625214` | **CALL** | `` | `(ram, 0x61e8e0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 367 | `0x625214` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x625219` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 369 | `0x625219` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 370 | `0x625219` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x625219` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x62521d` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 373 | `0x62521d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x62521d` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x62521d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x625220` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 377 | `0x625220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 378 | `0x625220` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x625220` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x625223` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 381 | `0x625223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 382 | `0x625223` | **INDIRECT** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x625223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x625227` | **MULTIEQUAL** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4), (ram, 0xc17730, 4), (ram, 0xc17730, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x62522b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 386 | `0x62522b` | **COPY** | `(ram, 0xc17730, 4)` | `(ram, 0xc17730, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |