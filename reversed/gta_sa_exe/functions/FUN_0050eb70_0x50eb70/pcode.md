_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0050eb70`

> **Function:** `FUN_0050eb70` | **Entry:** `0x50eb70` | **Total ops:** 3508

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_004d58a0` | `0x4d58a0` | — | [method.md](../FUN_004d58a0_0x4d58a0/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_007f22c0` | `0x7f22c0` | — | [method.md](../FUN_007f22c0_0x7f22c0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540e80` | `0x540e80` | — | [method.md](../FUN_00540e80_0x540e80/method.md) | No |
| `FUN_00540f80` | `0x540f80` | — | [method.md](../FUN_00540f80_0x540f80/method.md) | No |
| `FUN_00509c50` | `0x509c50` | — | [method.md](../FUN_00509c50_0x509c50/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00540b80` | `0x540b80` | — | [method.md](../FUN_00540b80_0x540b80/method.md) | No |
| `FUN_00540b30` | `0x540b30` | — | [method.md](../FUN_00540b30_0x540b30/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| char | char | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50eb78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000049c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x50eb78` | **INT_AND** | `(unique, 0x1000049c, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x50eb7e` | **CBRANCH** | `` | `(ram, 0x50eb87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x50eb80` | **INT_OR** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x50eb87` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x50eb87` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x50eb87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| 7 | `0x50eb87` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x50eb87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50eb8c` | **CBRANCH** | `` | `(ram, 0x50eb98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x50eb8e` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 11 | `0x50eb8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 12 | `0x50eb8e` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x50eb8e` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50eb8e` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x50eb8e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x50eb8e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x50eb8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x50eb98` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x50eb9a` | **COPY** | `(ram, 0xb6f066, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x50eba0` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 67 | `0x50eba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x50eba0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x50eba6` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x50eba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x50eba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x50eba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x50eba9` | **CBRANCH** | `` | `(ram, 0x50f3d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x50ebaf` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 75 | `0x50ebaf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x50ebaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x50ebb2` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x50ebb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x50ebb8` | **CBRANCH** | `` | `(ram, 0x50f3bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x50ebca` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(ram, 0x8ccc54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x50ebd5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(ram, 0x8ccc58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x50ebd9` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(ram, 0x8ccc5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x50ebdd` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x50ebdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x50ebdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x50ebe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 87 | `0x50ebe2` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x50ebe2` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x50ebe2` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x50ebe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x50ebe2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x50ebe2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x50ebe2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x50ebe2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x50ebe2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x50ebe2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x50ebe2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50ebe2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x50ebeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d58a0, 8), (const, 0x2, 4)` | Direct function call |
| 122 | `0x50ebeb` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50ebeb` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50ebeb` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x50ebeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x50ebeb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x50ebeb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x50ebeb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x50ebeb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x50ebeb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x50ebeb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x50ebeb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x50ebeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x50ebf2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 157 | `0x50ebf2` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x50ebf2` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x50ebf2` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x50ebf2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x50ebf2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x50ebf2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x50ebf2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x50ebf2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x50ebf2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x50ebf2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50ebf2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x50ebf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x50ebfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 192 | `0x50ebfa` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x50ebfa` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x50ebfa` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x50ebfa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x50ebfa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x50ebfa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x50ebfa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x50ebfa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x50ebfa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x50ebfa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x50ebfa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x50ebfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x50ec01` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 227 | `0x50ec04` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 228 | `0x50ec09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x50ec0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x50ec13` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 231 | `0x50ec13` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x50ec13` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x50ec13` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x50ec13` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x50ec13` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x50ec13` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x50ec13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x50ec13` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x50ec13` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x50ec13` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x50ec13` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x50ec13` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x50ec13` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x50ec13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x50ec13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x50ec1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x50ec20` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x50ec24` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x50ec28` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x50ec2c` | **CALL** | `` | `(ram, 0x7f22c0, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 270 | `0x50ec2c` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x50ec2c` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x50ec2c` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x50ec2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x50ec2c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x50ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x50ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x50ec31` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 308 | `0x50ec31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x50ec31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x50ec37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x50ec39` | **CBRANCH** | `` | `(ram, 0x50ecdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x50ec43` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 313 | `0x50ec43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 314 | `0x50ec43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x50ec4b` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 316 | `0x50ec4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 317 | `0x50ec4b` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x50ec4b` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x50ec4b` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x50ec4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x50ec4b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x50ec4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x50ec51` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 342 | `0x50ec51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 343 | `0x50ec51` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x50ec51` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x50ec51` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x50ec51` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x50ec51` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x50ec51` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x50ec51` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x50ec51` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x50ec51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x50ec57` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 368 | `0x50ec57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 369 | `0x50ec57` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x50ec57` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x50ec57` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x50ec57` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x50ec57` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x50ec57` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x50ec57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x50ec57` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x50ec57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x50ec5d` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 394 | `0x50ec5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x50ec5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x50ec60` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 397 | `0x50ec63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x50ec66` | **CBRANCH** | `` | `(ram, 0x50eca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x50ec68` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 400 | `0x50ec68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 401 | `0x50ec68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x50ec6e` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 403 | `0x50ec6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 404 | `0x50ec6e` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x50ec6e` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x50ec6e` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x50ec6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x50ec6e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x50ec6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x50ec74` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x50ec7a` | **COPY** | `(ram, 0xb6ffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x50ec80` | **COPY** | `(ram, 0xb6ffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x50ec86` | **COPY** | `(ram, 0xb6ffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x50ec8c` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 430 | `0x50ec8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 431 | `0x50ec8c` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x50ec8c` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x50ec8c` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x50ec8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x50ec8c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x50ec8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x50ec92` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 456 | `0x50ec92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x50ec92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x50ec98` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 459 | `0x50ec98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 460 | `0x50ec98` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x50ec98` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x50ec98` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x50ec98` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x50ec98` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x50ec98` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x50ec98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x50ec98` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x50ec98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x50ec9c` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x50eca2` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 486 | `0x50eca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 487 | `0x50eca2` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x50eca2` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x50eca2` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x50eca2` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x50eca2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x50eca2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x50eca2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x50eca2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x50eca2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x50eca8` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x50ecb0` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(register, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 535 | `0x50ecb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x50ecbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 537 | `0x50ecbc` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x50ecbc` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x50ecbc` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x50ecbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x50ecbc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x50ecbe` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(register, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 561 | `0x50ecbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 562 | `0x50ecbe` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x50ecbe` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x50ecbe` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x50ecbe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x50ecbe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x50ecbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x50ecc1` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(register, 0x4, 4), (const, 0x18c, 4)` | Integer addition |
| 587 | `0x50ecc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 588 | `0x50ecc1` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x50ecc1` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x50ecc1` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x50ecc1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x50ecc1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x50ecc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x50ecc4` | **COPY** | `(ram, 0xb6ffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x50ecce` | **COPY** | `(ram, 0xb6ffc4, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x50ecd3` | **COPY** | `(ram, 0xb6ffc8, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x50ecd9` | **COPY** | `(ram, 0xb6ffcc, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x50ecdf` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x50ece3` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(register, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 644 | `0x50ece3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 645 | `0x50ece3` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x50ece3` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x50ece3` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x50ece3` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x50ece3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x50ece3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x50ece3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x50ece3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x50ece3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x50ece9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f067, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 674 | `0x50ecef` | **CBRANCH** | `` | `(ram, 0x50ed86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x50ecfb` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 676 | `0x50ecfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 677 | `0x50ecfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x50ed01` | **FLOAT_SUB** | `(unique, 0x100004a9, 4)` | `(const, 0x3f800000, 4), (ram, 0xb6fc48, 4)` | Floating-point subtraction |
| | | | | | |
| 679 | `0x50ed07` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(register, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 680 | `0x50ed07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x50ed0d` | **FLOAT_MULT** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| | | | | | |
| 682 | `0x50ed17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 683 | `0x50ed17` | **FLOAT_MULT** | `(unique, 0x100004b5, 4)` | `(ram, 0xb6fc48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 684 | `0x50ed19` | **FLOAT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100004ad, 4)` | Floating-point addition |
| | | | | | |
| 685 | `0x50ed1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 686 | `0x50ed1b` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x50ed1b` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x50ed1b` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x50ed1b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x50ed1b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x50ed23` | **FLOAT_SUB** | `(unique, 0x100004cd, 4)` | `(const, 0x3f800000, 4), (ram, 0xb6fc48, 4)` | Floating-point subtraction |
| | | | | | |
| 714 | `0x50ed29` | **FLOAT_MULT** | `(unique, 0x100004d1, 4)` | `(unique, 0x100004cd, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 715 | `0x50ed33` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(register, 0x4, 4), (const, 0x18c, 4)` | Integer addition |
| 716 | `0x50ed33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x50ed33` | **FLOAT_MULT** | `(unique, 0x100004d9, 4)` | `(ram, 0xb6fc48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 718 | `0x50ed33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x50ed39` | **FLOAT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d9, 4), (unique, 0x100004d1, 4)` | Floating-point addition |
| | | | | | |
| 720 | `0x50ed3b` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(register, 0x4, 4), (const, 0x18c, 4)` | Integer addition |
| 721 | `0x50ed3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 722 | `0x50ed3b` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x50ed3b` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x50ed3b` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x50ed3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x50ed3b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x50ed3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x50ed41` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 751 | `0x50ed41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 752 | `0x50ed41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x50ed44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x50ed46` | **CBRANCH** | `` | `(ram, 0x50ed5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x50ed4a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 756 | `0x50ed4a` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x50ed4a` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x50ed4a` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x50ed4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x50ed4a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x50ed4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x50ed4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x50ed4f` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 794 | `0x50ed4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x50ed4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x50ed56` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 797 | `0x50ed56` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x50ed56` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x50ed56` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x50ed56` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x50ed56` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x50ed56` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x50ed56` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x50ed56` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x50ed56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x50ed56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x50ed5b` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 835 | `0x50ed5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x50ed5b` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)