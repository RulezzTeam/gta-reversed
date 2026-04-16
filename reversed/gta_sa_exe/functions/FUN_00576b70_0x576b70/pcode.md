_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00576b70`

> **Function:** `FUN_00576b70` | **Entry:** `0x576b70` | **Total ops:** 1078

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00506ff0` | `0x506ff0` | — | [method.md](../FUN_00506ff0_0x506ff0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00507750` | `0x507750` | — | [method.md](../FUN_00507750_0x507750/method.md) | No |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |
| `FUN_00580750` | `0x580750` | — | [method.md](../FUN_00580750_0x580750/method.md) | No |
| `FUN_00541a70` | `0x541a70` | — | [method.md](../FUN_00541a70_0x541a70/method.md) | No |
| `FUN_0053f1e0` | `0x53f1e0` | — | [method.md](../FUN_0053f1e0_0x53f1e0/method.md) | No |
| `FUN_00541bd0` | `0x541bd0` | — | [method.md](../FUN_00541bd0_0x541bd0/method.md) | No |
| `FUN_00745ca0` | `0x745ca0` | — | [method.md](../FUN_00745ca0_0x745ca0/method.md) | No |
| `FUN_00746f70` | `0x746f70` | — | [method.md](../FUN_00746f70_0x746f70/method.md) | No |
| `FUN_007469a0` | `0x7469a0` | — | [method.md](../FUN_007469a0_0x7469a0/method.md) | No |
| `FUN_0057c660` | `0x57c660` | — | [method.md](../FUN_0057c660_0x57c660/method.md) | No |
| `FUN_00574630` | `0x574630` | — | [method.md](../FUN_00574630_0x574630/method.md) | No |
| `FUN_00561b00` | `0x561b00` | — | [method.md](../FUN_00561b00_0x561b00/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |
| `FUN_00747200` | `0x747200` | — | [method.md](../FUN_00747200_0x747200/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |
| `FUN_0053d690` | `0x53d690` | — | [method.md](../FUN_0053d690_0x53d690/method.md) | No |
| `FUN_0053d840` | `0x53d840` | — | [method.md](../FUN_0053d840_0x53d840/method.md) | No |
| `FUN_005744d0` | `0x5744d0` | — | [method.md](../FUN_005744d0_0x5744d0/method.md) | No |
| `FUN_00572ec0` | `0x572ec0` | — | [method.md](../FUN_00572ec0_0x572ec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576b74` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x576b74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x576b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x576b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x576b7b` | **CBRANCH** | `` | `(ram, 0x576b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x576b7d` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 6 | `0x576b7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x576b7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x576b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x576b85` | **CBRANCH** | `` | `(ram, 0x576b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x576b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x576b89` | **CBRANCH** | `` | `(ram, 0x576b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x576b8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x16, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x576b8d` | **CBRANCH** | `` | `(ram, 0x576bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x576b8f` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 15 | `0x576b8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x576b8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x576b97` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 18 | `0x576b97` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x576b97` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x576b97` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x576b97` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x576b97` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x576b97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x576b97` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x576b9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733a8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x576ba6` | **CBRANCH** | `` | `(ram, 0x576bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x576ba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73138, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x576baf` | **CBRANCH** | `` | `(ram, 0x576bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x576bb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x576bb8` | **CBRANCH** | `` | `(ram, 0x576bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x576bba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x576bc0` | **CBRANCH** | `` | `(ram, 0x576bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x576bc2` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 34 | `0x576bc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x576bc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x576bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x576bc5` | **CBRANCH** | `` | `(ram, 0x576bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x576bc7` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 39 | `0x576bc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x576bc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x576bc7` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2), (ram, 0xba827c, 2...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x576bc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x576bca` | **CBRANCH** | `` | `(ram, 0x576bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x576bcc` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 51 | `0x576bcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x576bcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x576bcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x576bcf` | **CBRANCH** | `` | `(ram, 0x576ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x576bd5` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2), (ram, 0xba827c, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x576bda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506ff0, 8)` | Direct function call |
| 63 | `0x576bda` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x576bda` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x576bda` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x576bda` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x576bda` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x576bda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x576bda` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x576bdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x576be1` | **CBRANCH** | `` | `(ram, 0x576ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x576be7` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 73 | `0x576be7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x576be7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x576bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x576bef` | **CBRANCH** | `` | `(ram, 0x576fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x576bf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x576bf7` | **CBRANCH** | `` | `(ram, 0x576fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x576bfd` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 80 | `0x576bfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x576bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x576bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x576c00` | **CBRANCH** | `` | `(ram, 0x576c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x576c02` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 85 | `0x576c02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x576c02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x576c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x576c05` | **CBRANCH** | `` | `(ram, 0x576c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x576c07` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 90 | `0x576c07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x576c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x576c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x576c0a` | **CBRANCH** | `` | `(ram, 0x576c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x576c18` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 95 | `0x576c18` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x576c18` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x576c18` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x576c18` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x576c18` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x576c18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x576c18` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x576c22` | **CALL** | `` | `(ram, 0x507750, 8)` | Direct function call |
| 103 | `0x576c22` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x576c22` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x576c22` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x576c22` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x576c22` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x576c22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x576c22` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x576c27` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 111 | `0x576c27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x576c27` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x576c27` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x576c27` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x576c27` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x576c27` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x576c27` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x576c27` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x576c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x576c2a` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 121 | `0x576c2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x576c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x576c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x576c32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x576c34` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 126 | `0x576c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e7, 4), (register, 0x...` | Store value to memory address |
| 127 | `0x576c34` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x576c34` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x576c34` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x576c34` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x576c34` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x576c34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x576c34` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x576c34` | **CAST** | `(unique, 0x100003e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x576c37` | **CBRANCH** | `` | `(ram, 0x576c3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x576c39` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 137 | `0x576c39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x576c39` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x576c39` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x576c39` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x576c39` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x576c39` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x576c39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x576c39` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x576c39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x576c3c` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 147 | `0x576c3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x576c3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x576c3c` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x576c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x576c3f` | **CBRANCH** | `` | `(ram, 0x576c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x576c41` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 159 | `0x576c41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 160 | `0x576c41` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x576c41` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x576c41` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x576c41` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x576c41` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x576c41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x576c41` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x576c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x576c45` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 169 | `0x576c45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x576c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x576c45` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x576c45` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x576c45` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x576c45` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x576c45` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x576c45` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x576c45` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x576c45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x576c48` | **CBRANCH** | `` | `(ram, 0x576e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x576c55` | **CALL** | `` | `(ram, 0x506f70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 181 | `0x576c55` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x576c55` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x576c55` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x576c55` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x576c55` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x576c55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x576c55` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x576c67` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 189 | `0x576c67` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x576c67` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x576c67` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x576c67` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x576c67` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x576c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x576c67` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x576c6e` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 197 | `0x576c6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x576c6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x576c73` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 200 | `0x576c73` | **CBRANCH** | `` | `(ram, 0x576c82, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x576c76` | **CALL** | `` | `(ram, 0x580750, 8), (unique, 0x17000, 1)` | Direct function call |
| 202 | `0x576c76` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x576c76` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x576c76` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x576c76` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x576c76` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x576c76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x576c76` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x576c7e` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 210 | `0x576c7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9d, 1)` | Store value to memory address |
| 211 | `0x576c7e` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x576c7e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x576c7e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x576c7e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x576c7e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x576c7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x576c7e` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x576c7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x576c82` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 220 | `0x576c82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x576c82` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x576c82` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x576c82` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x576c82` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x576c82` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x576c82` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x576c82` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x576c82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x576c89` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x576c8b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x576c8d` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1), (const, 0x0, 4)...` | Direct function call |
| 232 | `0x576c8d` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x576c8d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x576c8d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x576c8d` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x576c8d` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x576c8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x576c8d` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x576c8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x576c8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x576c97` | **CALL** | `` | `(ram, 0x541a70, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 242 | `0x576c97` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x576c97` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x576c97` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x576c97` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x576c97` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x576c97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x576c97` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x576c9c` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 250 | `0x576c9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x576c9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x576ca4` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 253 | `0x576ca4` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x576ca4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x576ca4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x576ca4` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x576ca4` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x576ca4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x576ca4` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x576ca9` | **CALL** | `` | `(ram, 0x53f1e0, 8)` | Direct function call |
| 261 | `0x576ca9` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x576ca9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x576ca9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x576ca9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x576ca9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x576ca9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x576ca9` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x576cae` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 269 | `0x576cae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x576cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x576cb6` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 272 | `0x576cb6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x576cb6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x576cb6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x576cb6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x576cb6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x576cb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x576cb6` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x576cc0` | **CALL** | `` | `(ram, 0x541bd0, 8)` | Direct function call |
| 280 | `0x576cc0` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x576cc0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x576cc0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x576cc0` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x576cc0` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x576cc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x576cc0` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x576cc5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x745ca0, 8)` | Direct function call |
| 288 | `0x576cc5` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x576cc5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x576cc5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x576cc5` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x576cc5` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x576cc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x576cc5` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x576cca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x576ccc` | **CBRANCH** | `` | `(ram, 0x576cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x576cce` | **CALL** | `` | `(ram, 0x746f70, 8)` | Direct function call |
| 298 | `0x576cce` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x576cce` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x576cce` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x576cce` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x576cce` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x576cce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x576cce` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x576cd5` | **CALL** | `` | `(ram, 0x7469a0, 8), (const, 0x1, 4)` | Direct function call |
| 306 | `0x576cd5` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x576cd5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x576cd5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x576cd5` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x576cd5` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x576cd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x576cd5` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x576cdd` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x576cdf` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 321 | `0x576cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 322 | `0x576cdf` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x576cdf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x576cdf` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x576cdf` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x576cdf` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x576cdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x576cdf` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x576cdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x576ce6` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 331 | `0x576ce6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x576ce6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x576ce6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x576ce6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x576ce6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x576ce6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x576ce6` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x576ced` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 339 | `0x576ced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x576ced` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x576ced` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x576ced` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x576ced` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x576ced` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x576ced` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x576ced` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x576ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x576cf3` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 349 | `0x576cf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 350 | `0x576cf3` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x576cf3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x576cf3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x576cf3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x576cf3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x576cf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x576cf3` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x576cf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x576cf9` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x4, 4), (const, 0x1ae8, 4)` | Integer addition |
| 359 | `0x576cf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 360 | `0x576cf9` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x576cf9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x576cf9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x576cf9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x576cf9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x576cf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x576cf9` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x576cf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x576cff` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 369 | `0x576cff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 370 | `0x576cff` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x576cff` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x576cff` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x576cff` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x576cff` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x576cff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x576cff` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x576cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x576d02` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 379 | `0x576d02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 380 | `0x576d02` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x576d02` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x576d02` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x576d02` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x576d02` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x576d02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x576d02` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x576d02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x576d05` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 389 | `0x576d05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 390 | `0x576d05` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x576d05` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x576d05` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x576d05` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x576d05` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x576d05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x576d05` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x576d05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x576d0b` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(register, 0x4, 4), (const, 0x5f, 4)` | Integer addition |
| 399 | `0x576d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 400 | `0x576d0b` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x576d0b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x576d0b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x576d0b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x576d0b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x576d0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x576d0b` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x576d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x576d0e` | **CALL** | `` | `(ram, 0x574630, 8)` | Direct function call |
| 409 | `0x576d0e` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x576d0e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x576d0e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x576d0e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x576d0e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x576d0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x576d0e` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x576d13` | **CALL** | `` | `(ram, 0x561b00, 8)` | Direct function call |
| 417 | `0x576d13` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x576d13` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x576d13` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x576d13` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x576d13` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x576d13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x576d13` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x576d18` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 425 | `0x576d18` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x576d18` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x576d18` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x576d18` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x576d18` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x576d18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x576d18` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x576d1d` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 433 | `0x576d1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x576d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x576d25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 436 | `0x576d25` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x576d25` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x576d25` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x576d25` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x576d25` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x576d25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x576d25` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x576d2a` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x0, 4), (const, 0x117, 4)` | Integer addition |
| 444 | `0x576d2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 445 | `0x576d2a` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x576d2a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x576d2a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x576d2a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x576d2a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x576d2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x576d2a` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x576d2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x576d31` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 454 | `0x576d31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x576d31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x576d39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 457 | `0x576d39` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x576d39` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x576d39` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x576d39` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x576d39` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x576d39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x576d39` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x576d40` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x0, 4), (const, 0x120, 4)` | Integer addition |
| 465 | `0x576d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 466 | `0x576d40` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x576d40` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x576d40` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x576d40` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x576d40` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x576d40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x576d40` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x576d40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x576d46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 475 | `0x576d46` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x576d46` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x576d46` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x576d46` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x576d46` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x576d46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x576d46` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x576d4b` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x0, 4), (const, 0x120, 4)` | Integer addition |
| 483 | `0x576d4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 484 | `0x576d4b` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x576d4b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x576d4b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x576d4b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x576d4b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x576d4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x576d4b` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x576d4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x576d51` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 493 | `0x576d51` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x576d51` | **INT2FLOAT** | `(unique, 0x10000204, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 495 | `0x576d51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x576d59` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000204, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x576d68` | **CALL** | `` | `(ram, 0x747200, 8), (unique, 0x10000200, 4), (const, 0x1, 4)` | Direct function call |
| 498 | `0x576d68` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x576d68` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x576d68` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x576d68` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x576d68` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x576d68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x576d68` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x576d6d` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 506 | `0x576d6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 507 | `0x576d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 508 | `0x576d6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x576d73` | **CBRANCH** | `` | `(ram, 0x576dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x576d78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 511 | `0x576d78` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x576d78` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x576d78` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x576d78` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x576d78` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x576d78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x576d78` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x576d7d` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 519 | `0x576d7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x576d7d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 521 | `0x576d7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x576d86` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 523 | `0x576d89` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 524 | `0x576d89` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 525 | `0x576d89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 526 | `0x576d89` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x576d93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x576d96` | **CBRANCH** | `` | `(ram, 0x576da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x576d9e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 530 | `0x576da1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 531 | `0x576da4` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 532 | `0x576da4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 533 | `0x576da4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 534 | `0x576da4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x576da7` | **CBRANCH** | `` | `(ram, 0x576ddd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x576db1` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 537 | `0x576db1` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x576db1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x576db1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x576db1` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x576db1` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x576db1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x576db1` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x576dbd` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 545 | `0x576dbd` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x576dbd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x576dbd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x576dbd` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x576dbd` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x576dbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x576dbd` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x576dc7` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 553 | `0x576dc7` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x576dc7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x576dc7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x576dc7` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x576dc7` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x576dc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x576dc7` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x576dd8` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3e4ccccd, 4), (const, 0x1, 4)` | Direct function call |
| 561 | `0x576dd8` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x576dd8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x576dd8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x576dd8` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x576dd8` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x576dd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x576dd8` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x576dde` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 569 | `0x576dde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 570 | `0x576dde` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x576dde` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x576dde` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x576dde` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x576dde` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x576dde` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x576dde` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x576dde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x576de6` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 579 | `0x576de6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x576de6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x576de6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x576de6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x576de6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x576de6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x576de6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x576de6` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x576de6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x576dec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 589 | `0x576dec` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x576dec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x576dec` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x576dec` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x576dec` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x576dec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x576dec` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x576dfb` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 597 | `0x576dfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xba827c, 2)` | Store value to memory address |
| 598 | `0x576dfb` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x576dfb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x576dfb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x576dfb` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x576dfb` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x576dfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x576dfb` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x576dfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x576e02` | **BRANCH** | `` | `(ram, 0x576ef1, 1)` | Unconditional jump to target address |
| | | | | | |
| 607 | `0x576e07` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 608 | `0x576e07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 609 | `0x576e07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 610 | `0x576e07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x576e0d` | **CBRANCH** | `` | `(ram, 0x576ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x576e1e` | **CALL** | `` | `(ram, 0x53d690, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 613 | `0x576e1e` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x576e1e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x576e1e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x576e1e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x576e1e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x576e1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x576e1e` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x576e23` | **CALL** | `` | `(ram, 0x53d840, 8)` | Direct function call |
| 621 | `0x576e23` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x576e23` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x576e23` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x576e23` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x576e23` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x576e23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x576e23` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x576e33` | **CALL** | `` | `(ram, 0x53d690, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 629 | `0x576e33` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x576e33` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x576e33` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x576e33` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x576e33` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x576e33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x576e33` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x576e38` | **CALL** | `` | `(ram, 0x53d840, 8)` | Direct function call |
| 637 | `0x576e38` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x576e38` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x576e38` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x576e38` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x576e38` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x576e38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x576e38` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x576e3d` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 645 | `0x576e3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 646 | `0x576e3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x576e45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 648 | `0x576e45` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x576e45` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x576e45` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x576e45` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x576e45` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x576e45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x576e45` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x576e4a` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 656 | `0x576e4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 657 | `0x576e4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x576e51` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 659 | `0x576e51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 660 | `0x576e51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x576e5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 662 | `0x576e5f` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x576e5f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x576e5f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x576e5f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x576e5f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x576e5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x576e5f` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(unique, 0x17100, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x576e67` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 670 | `0x576e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 671 | `0x576e67` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x576e67` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x576e67` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x576e67` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x576e67` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x576e67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x576e67` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x576e67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x576e70` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 680 | `0x576e70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 681 | `0x576e70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x576e77` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x576e79` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x576e7b` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1), (const, 0x0, 4)...` | Direct function call |
| 685 | `0x576e7b` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x576e7b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x576e7b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x576e7b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x576e7b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x576e7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x576e7b` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x576e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x576e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x576e85` | **CALL** | `` | `(ram, 0x541a70, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 695 | `0x576e85` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x576e85` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x576e85` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x576e85` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x576e85` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x576e85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x576e85` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x576e8a` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 703 | `0x576e8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 704 | `0x576e8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x576e92` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 706 | `0x576e92` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x576e92` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x576e92` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x576e92` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x576e92` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x576e92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x576e92` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x576e97` | **CALL** | `` | `(ram, 0x53f1e0, 8)` | Direct function call |
| 714 | `0x576e97` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x576e97` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x576e97` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x576e97` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x576e97` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x576e97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x576e97` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 721 | `0x576e9c` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 722 | `0x576e9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 723 | `0x576e9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x576ea4` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 725 | `0x576ea4` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x576ea4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x576ea4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x576ea4` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x576ea4` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x576ea4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x576ea4` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x576eae` | **CALL** | `` | `(ram, 0x541bd0, 8)` | Direct function call |
| 733 | `0x576eae` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x576eae` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x576eae` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x576eae` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x576eae` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x576eae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x576eae` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x576eb3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x745ca0, 8)` | Direct function call |
| 741 | `0x576eb3` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x576eb3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x576eb3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x576eb3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x576eb3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x576eb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x576eb3` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x576eb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 749 | `0x576eba` | **CBRANCH** | `` | `(ram, 0x576eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x576ebc` | **CALL** | `` | `(ram, 0x746f70, 8)` | Direct function call |
| 751 | `0x576ebc` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x576ebc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x576ebc` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x576ebc` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x576ebc` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x576ebc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x576ebc` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 758 | `0x576ec2` | **CALL** | `` | `(ram, 0x7469a0, 8), (const, 0x0, 4)` | Direct function call |
| 759 | `0x576ec2` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x576ec2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x576ec2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x576ec2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x576ec2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x576ec2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x576ec2` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x576eca` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x576eca` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x576eca` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x576eca` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x576eca` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x576eca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x576eca` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x576ecc` | **CALL** | `` | `(ram, 0x5744d0, 8)` | Direct function call |
| 774 | `0x576ecc` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x576ecc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x576ecc` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x576ecc` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x576ecc` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x576ecc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x576ecc` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 781 | `0x576ed3` | **CALL** | `` | `(ram, 0x572ec0, 8)` | Direct function call |
| 782 | `0x576ed3` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x576ed3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x576ed3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x576ed3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x576ed3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x576ed3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x576ed3` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x576ed8` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 790 | `0x576ed8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)