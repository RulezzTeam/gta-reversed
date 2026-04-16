_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b082b`

> **Function:** `FUN_005b082b` | **Entry:** `0x5b082b` | **Total ops:** 2834

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401ed9` | `0x401ed9` | — | [method.md](../FUN_00401ed9_0x401ed9/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0055fec0` | `0x55fec0` | — | [method.md](../FUN_0055fec0_0x55fec0/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_006478b0` | `0x6478b0` | — | [method.md](../FUN_006478b0_0x6478b0/method.md) | No |
| `FUN_00647d10` | `0x647d10` | — | [method.md](../FUN_00647d10_0x647d10/method.md) | No |
| `FUN_00647950` | `0x647950` | — | [method.md](../FUN_00647950_0x647950/method.md) | No |
| `thunk_FUN_01567820` | `0x4045b0` | — | [method.md](../thunk_FUN_01567820_0x4045b0/method.md) | No |
| `thunk_FUN_01562c80` | `0x407a30` | — | [method.md](../thunk_FUN_01562c80_0x407a30/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_00836c58` | `0x836c58` | — | [method.md](../FUN_00836c58_0x836c58/method.md) | No |
| `FUN_004d5ab0` | `0x4d5ab0` | — | [method.md](../FUN_004d5ab0_0x4d5ab0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| long | long | — |
| byte | byte | — |
| int | int | — |
| float | float | — |
| bool | bool | — |
| double | double | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(unique, 0x100008b6, 4), (unique, 0x100008ba, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4), (ram, 0xbc4034, 4...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4), (ram, 0xbc4038, 4...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b0820` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4), (ram, 0xbc403c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (stack, 0xa9, 1), (stack, 0xa9, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5b0820` | **MULTIEQUAL** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (stack, 0xb0, 1), (stack, 0xb0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5b0826` | **CALL** | `` | `(ram, 0x401ed9, 8)` | Direct function call |
| 36 | `0x5b0826` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b0826` | **COPY** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| 39 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b0826` | **COPY** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4)` | Direct copy/assignment of a value |
| 41 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b0826` | **COPY** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4)` | Direct copy/assignment of a value |
| 43 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b0826` | **COPY** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4)` | Direct copy/assignment of a value |
| 45 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b0826` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 47 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b0826` | **COPY** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4)` | Direct copy/assignment of a value |
| 49 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b0826` | **COPY** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4)` | Direct copy/assignment of a value |
| 51 | `0x5b0826` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b0826` | **COPY** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b0826` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b0826` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b0826` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b0826` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b0826` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b0826` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b0826` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b0826` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b0826` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b0826` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b0826` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b0826` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b0826` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b0826` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b0826` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b0826` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b0826` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b0826` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b0826` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b0826` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b0826` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b0826` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b0826` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b0826` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b0826` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b0826` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b0826` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5b082b` | **BRANCH** | `` | `(ram, 0x5b0830, 1)` | Unconditional jump to target address |
| 81 | `0x5b082b` | **SUBPIECE** | `(stack, 0x13, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x5b082b` | **SUBPIECE** | `(stack, 0xa9, 1)` | `(stack, 0xa8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 83 | `0x5b0830` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 84 | `0x5b0830` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x5b0832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x5b0834` | **CBRANCH** | `` | `(ram, 0x5b083a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5b0836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x5b0838` | **CBRANCH** | `` | `(ram, 0x5b083d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5b083a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5b083b` | **BRANCH** | `` | `(ram, 0x5b0830, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x5b083d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x5b083f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x5b0841` | **CBRANCH** | `` | `(ram, 0x5b0feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5b0847` | **INT_NOTEQUAL** | `(unique, 0x10000754, 1)` | `(unique, 0x10000753, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x5b0849` | **CBRANCH** | `` | `(ram, 0x5b0863, 1), (unique, 0x10000754, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000753, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000755, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000759, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x1000075d, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000761, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000765, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000769, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x1000076d, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000771, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000775, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b0849` | **MULTIEQUAL** | `(unique, 0x10000779, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x5b0850` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000753, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x5b0852` | **CBRANCH** | `` | `(ram, 0x5b0863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5b0854` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000753, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x5b0856` | **CBRANCH** | `` | `(ram, 0x5b0863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5b0858` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000759, 4), (unique, 0x10...` | Store value to memory address |
| 112 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(unique, 0x1000075d, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(unique, 0x10000761, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(unique, 0x10000765, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(unique, 0x10000769, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(unique, 0x1000076d, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(unique, 0x10000771, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(unique, 0x10000775, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b0858` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(unique, 0x10000779, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5b085a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5b085a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x5b085d` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000759, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5b085e` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000755, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5b0863` | **COPY** | `(stack, 0x34, 4)` | `(unique, 0x10000755, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5b0867` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8671ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5b086c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x5b0873` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5b0878` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5b087a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000759, 4), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(unique, 0x1000075d, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(unique, 0x10000761, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(unique, 0x10000765, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(unique, 0x10000769, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(unique, 0x1000076d, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(unique, 0x10000771, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(unique, 0x10000775, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b087a` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(unique, 0x10000779, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b087a` | **COPY** | `(unique, 0x10000856, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 139 | `0x5b087a` | **COPY** | `(unique, 0x100008ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5b087d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x5b087d` | **CBRANCH** | `` | `(ram, 0x5b087f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5b087d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 143 | `0x5b087d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5b087d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5b087d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 146 | `0x5b087d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 147 | `0x5b087d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 148 | `0x5b087d` | **CBRANCH** | `` | `(ram, 0x5b087d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5b087d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5b087d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000856, 4), (unique, 0x1000085a, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5b087d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008ae, 4), (unique, 0x100008b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5b087d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5b087d` | **COPY** | `(unique, 0x1000085a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 154 | `0x5b087d` | **COPY** | `(unique, 0x100008b2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5b087f` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 156 | `0x5b087f` | **CBRANCH** | `` | `(ram, 0x5b0887, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5b087f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x5b0890` | **BRANCHIND** | `` | `(stack, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| 159 | `0x5b0890` | **COPY** | `(unique, 0x100008b6, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5b0897` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5b089c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x5b08a3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5b08a8` | **COPY** | `(unique, 0x1000084e, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 164 | `0x5b08a8` | **COPY** | `(unique, 0x100008a6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5b08aa` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x5b08aa` | **CBRANCH** | `` | `(ram, 0x5b08ac, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5b08aa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 168 | `0x5b08aa` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5b08aa` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5b08aa` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 171 | `0x5b08aa` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 172 | `0x5b08aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 173 | `0x5b08aa` | **CBRANCH** | `` | `(ram, 0x5b08aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5b08aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5b08aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000084e, 4), (unique, 0x10000852, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5b08aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008a6, 4), (unique, 0x100008aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5b08aa` | **COPY** | `(unique, 0x10000852, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 178 | `0x5b08aa` | **COPY** | `(unique, 0x100008aa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x5b08b6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5b08bb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x5b08c2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5b08c7` | **COPY** | `(unique, 0x10000846, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 183 | `0x5b08c7` | **COPY** | `(unique, 0x1000088e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x5b08c9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 185 | `0x5b08c9` | **CBRANCH** | `` | `(ram, 0x5b08cb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5b08c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 187 | `0x5b08c9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5b08c9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5b08c9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 190 | `0x5b08c9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 191 | `0x5b08c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 192 | `0x5b08c9` | **CBRANCH** | `` | `(ram, 0x5b08c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5b08c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5b08c9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000846, 4), (unique, 0x1000084a, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5b08c9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000088e, 4), (unique, 0x10000892, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5b08c9` | **COPY** | `(unique, 0x1000084a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 197 | `0x5b08c9` | **COPY** | `(unique, 0x10000892, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x5b08d5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x862ee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x5b08da` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x5b08e1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x5b08e6` | **COPY** | `(unique, 0x1000083e, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 202 | `0x5b08e6` | **COPY** | `(unique, 0x10000886, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x5b08e8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x5b08e8` | **CBRANCH** | `` | `(ram, 0x5b08ea, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5b08e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 206 | `0x5b08e8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5b08e8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5b08e8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 209 | `0x5b08e8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 210 | `0x5b08e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 211 | `0x5b08e8` | **CBRANCH** | `` | `(ram, 0x5b08e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5b08e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5b08e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000083e, 4), (unique, 0x10000842, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5b08e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000886, 4), (unique, 0x1000088a, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5b08e8` | **COPY** | `(unique, 0x10000842, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 216 | `0x5b08e8` | **COPY** | `(unique, 0x1000088a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x5b08f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5b08f9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x5b0900` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x5b0905` | **COPY** | `(unique, 0x10000836, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 221 | `0x5b0905` | **COPY** | `(unique, 0x1000087e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5b0907` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 223 | `0x5b0907` | **CBRANCH** | `` | `(ram, 0x5b0909, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5b0907` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 225 | `0x5b0907` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x5b0907` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5b0907` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 228 | `0x5b0907` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 229 | `0x5b0907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 230 | `0x5b0907` | **CBRANCH** | `` | `(ram, 0x5b0907, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5b0907` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5b0907` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000836, 4), (unique, 0x1000083a, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b0907` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000087e, 4), (unique, 0x10000882, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b0907` | **COPY** | `(unique, 0x1000083a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 235 | `0x5b0907` | **COPY** | `(unique, 0x10000882, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5b0913` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5b0918` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x5b091f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5b0924` | **COPY** | `(unique, 0x1000082e, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 240 | `0x5b0924` | **COPY** | `(unique, 0x10000876, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5b0926` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x5b0926` | **CBRANCH** | `` | `(ram, 0x5b0928, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5b0926` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 244 | `0x5b0926` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5b0926` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5b0926` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 247 | `0x5b0926` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 248 | `0x5b0926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 249 | `0x5b0926` | **CBRANCH** | `` | `(ram, 0x5b0926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5b0926` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5b0926` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000082e, 4), (unique, 0x10000832, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5b0926` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000876, 4), (unique, 0x1000087a, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5b0926` | **COPY** | `(unique, 0x10000832, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 254 | `0x5b0926` | **COPY** | `(unique, 0x1000087a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5b0932` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x5b0937` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x5b093e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x5b0943` | **COPY** | `(unique, 0x10000826, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 259 | `0x5b0943` | **COPY** | `(unique, 0x1000086e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x5b0945` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x5b0945` | **CBRANCH** | `` | `(ram, 0x5b0947, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5b0945` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 263 | `0x5b0945` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x5b0945` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5b0945` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 266 | `0x5b0945` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 267 | `0x5b0945` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 268 | `0x5b0945` | **CBRANCH** | `` | `(ram, 0x5b0945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5b0945` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5b0945` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000826, 4), (unique, 0x1000082a, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5b0945` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000086e, 4), (unique, 0x10000872, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5b0945` | **COPY** | `(unique, 0x1000082a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 273 | `0x5b0945` | **COPY** | `(unique, 0x10000872, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x5b0951` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x5b0956` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x5b095d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x5b0962` | **COPY** | `(unique, 0x1000081e, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 278 | `0x5b0962` | **COPY** | `(unique, 0x10000866, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x5b0964` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x5b0964` | **CBRANCH** | `` | `(ram, 0x5b0966, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5b0964` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 282 | `0x5b0964` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x5b0964` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5b0964` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 285 | `0x5b0964` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 286 | `0x5b0964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 287 | `0x5b0964` | **CBRANCH** | `` | `(ram, 0x5b0964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5b0964` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5b0964` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000081e, 4), (unique, 0x10000822, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5b0964` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000866, 4), (unique, 0x1000086a, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5b0964` | **COPY** | `(unique, 0x10000822, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 292 | `0x5b0964` | **COPY** | `(unique, 0x1000086a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x5b0970` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x868a04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x5b0975` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x5b097c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5b0981` | **COPY** | `(unique, 0x10000816, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 297 | `0x5b0981` | **COPY** | `(unique, 0x1000085e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x5b0983` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x5b0983` | **CBRANCH** | `` | `(ram, 0x5b0985, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5b0983` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 301 | `0x5b0983` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x5b0983` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x5b0983` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 304 | `0x5b0983` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 305 | `0x5b0983` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 306 | `0x5b0983` | **CBRANCH** | `` | `(ram, 0x5b0983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5b0983` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5b0983` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000816, 4), (unique, 0x1000081a, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5b0983` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000085e, 4), (unique, 0x10000862, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5b0983` | **COPY** | `(unique, 0x1000081a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 311 | `0x5b0983` | **COPY** | `(unique, 0x10000862, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x5b099c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x5b099e` | **CBRANCH** | `` | `(ram, 0x5b0820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5b099e` | **COPY** | `(unique, 0x100008ba, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x5b09a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x5b09a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x5b09b6` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 318 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5b09b6` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5b09b6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5b09b6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b09b6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5b09b6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5b09b6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5b09b6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5b09b6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5b09b6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5b09b6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5b09b6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5b09b6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5b09b6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5b09b6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5b09b6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5b09b6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5b09b6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5b09b6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5b09b6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5b09b6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5b09b6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b09b6` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5b09b6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b09b6` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b09b6` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b09b6` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b09b6` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b09b6` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b09b6` | **COPY** | `(unique, 0x100004d7, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x5b09c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x5b09c4` | **CBRANCH** | `` | `(ram, 0x5b0819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x5b09ca` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x30, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 357 | `0x5b09d2` | **CALL** | `` | `(ram, 0x55fec0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 358 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b09d2` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b09d2` | **INDIRECT** | `(stack, 0x30, 4)` | `(register, 0x0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b09d2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b09d2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b09d2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b09d2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b09d2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b09d2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b09d2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b09d2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b09d2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b09d2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b09d2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b09d2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5b09d2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5b09d2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5b09d2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5b09d2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5b09d2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b09d2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5b09d2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b09d2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b09d2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b09d2` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b09d2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b09d2` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b09d2` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b09d2` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x5b09df` | **BRANCH** | `` | `(ram, 0x5b0820, 1)` | Unconditional jump to target address |
| 394 | `0x5b09df` | **COPY** | `(unique, 0x100008be, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x5b09e6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x5b09f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 397 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b09f3` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b09f3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b09f3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b09f3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b09f3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b09f3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b09f3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b09f3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b09f3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b09f3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b09f3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b09f3` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5b09f3` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5b09f3` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5b09f3` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5b09f3` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5b09f3` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5b09f3` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5b09f3` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5b09f3` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5b09f3` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b09f3` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5b09f3` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b09f3` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b09f3` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b09f3` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b09f3` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b09f3` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b09f3` | **COPY** | `(unique, 0x1000052f, 4)` | `(const, 0x8689fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x5b09fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x5b09fd` | **CBRANCH** | `` | `(ram, 0x5b0820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x5b0a03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x5b0a08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x5b0a0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x5b0a12` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x157, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x5b0a1f` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 440 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b0a1f` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5b0a1f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5b0a1f` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5b0a1f` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5b0a1f` | **COPY** | `(unique, 0x1000052b, 4)` | `(const, 0x8689f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x5b0a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 477 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5b0a26` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5b0a26` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5b0a26` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5b0a26` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5b0a26` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5b0a26` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5b0a26` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5b0a26` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b0a26` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5b0a26` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b0a26` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b0a26` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5b0a26` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5b0a26` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b0a26` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b0a26` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b0a26` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b0a26` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5b0a26` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5b0a26` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b0a26` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b0a26` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b0a26` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b0a26` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b0a26` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b0a26` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b0a26` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b0a26` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x5b0a2d` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 513 | `0x5b0a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x5b0a2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x5b0a36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000275, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 516 | `0x5b0a36` | **INT_AND** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 517 | `0x5b0a39` | **CBRANCH** | `` | `(ram, 0x5b0a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x5b0a3b` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 519 | `0x5b0a3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x5b0a3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x5b0a41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x5b0a43` | **CBRANCH** | `` | `(ram, 0x5b0a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x5b0a51` | **CALL** | `` | `(ram, 0x6478b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 524 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b0a51` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b0a51` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b0a51` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b0a51` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5b0a51` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b0a51` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b0a51` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b0a51` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5b0a51` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5b0a51` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5b0a51` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b0a51` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5b0a51` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b0a51` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5b0a51` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5b0a51` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5b0a51` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5b0a51` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5b0a51` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5b0a51` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5b0a51` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b0a51` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5b0a51` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5b0a51` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b0a51` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b0a51` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b0a51` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x5b0a69` | **COPY** | `(stack, 0xa9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x5b0a71` | **CALL** | `` | `(ram, 0x647d10, 8), (register, 0x0, 4)` | Direct function call |
| 560 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5b0a71` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5b0a71` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5b0a71` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5b0a71` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b0a71` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5b0a71` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5b0a71` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5b0a71` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b0a71` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5b0a71` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b0a71` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5b0a71` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b0a71` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5b0a71` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b0a71` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b0a71` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b0a71` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b0a71` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b0a71` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b0a71` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b0a71` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b0a71` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b0a71` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5b0a71` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5b0a71` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5b0a71` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b0a71` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5b0a71` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x5b0a88` | **CALL** | `` | `(ram, 0x647950, 8)` | Direct function call |
| 596 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b0a88` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b0a88` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b0a88` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5b0a88` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b0a88` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5b0a88` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b0a88` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5b0a88` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5b0a88` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5b0a88` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b0a88` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5b0a88` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5b0a88` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5b0a88` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5b0a88` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5b0a88` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5b0a88` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b0a88` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b0a88` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b0a88` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5b0a88` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b0a88` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5b0a88` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5b0a88` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5b0a88` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5b0a88` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5b0a88` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5b0a88` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x5b0a8d` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5b0a8d` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5b0a8d` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5b0a8d` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5b0a8d` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (stack, 0xa9, 1), (stack, 0xa9, 1)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5b0a8d` | **MULTIEQUAL** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (stack, 0xb0, 1), (stack, 0xb0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 660 | `0x5b0a9e` | **COPY** | `(stack, 0x58, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x5b0aa2` | **COPY** | `(stack, 0x5c, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x5b0aa6` | **COPY** | `(stack, 0x60, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x5b0aaa` | **COPY** | `(ram, 0xbc4034, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x5b0ab0` | **COPY** | `(ram, 0xbc4038, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x5b0ab5` | **COPY** | `(ram, 0xbc403c, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x5b0abb` | **CALL** | `` | `(ram, 0x4045b0, 8), (unique, 0x100005ab, 4)` | Direct function call |
| 667 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b0abb` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5b0abb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5b0abb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5b0abb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5b0abb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5b0abb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5b0abb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5b0abb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5b0abb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5b0abb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5b0abb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5b0abb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5b0abb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5b0abb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5b0abb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5b0abb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5b0abb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5b0abb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5b0abb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5b0abb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5b0abb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5b0abb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5b0abb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5b0abb` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5b0abb` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5b0abb` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5b0abb` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5b0abb` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5b0abb` | **PTRSUB** | `(unique, 0x100005ab, 4)` | `(const, 0x0, 4), (const, 0xbc4034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 703 | `0x5b0ac2` | **CALL** | `` | `(ram, 0x407a30, 8), (const, 0x0, 4)` | Direct function call |
| 704 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5b0ac2` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5b0ac2` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5b0ac2` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5b0ac2` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x5b0ad3` | **COPY** | `(stack, 0x88, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x5b0ada` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 741 | `0x5b0ae2` | **COPY** | `(stack, 0x8c, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x5b0ae9` | **COPY** | `(stack, 0x90, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x5b0af0` | **CALL** | `` | `(ram, 0x40eb70, 8), (unique, 0x7f00, 4)` | Direct function call |
| 744 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5b0af0` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5b0af0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5b0af0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5b0af0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5b0af0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5b0af0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5b0af0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5b0af0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5b0af0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5b0af0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5b0af0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5b0af0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5b0af0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5b0af0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5b0af0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5b0af0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5b0af0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5b0af0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5b0af0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5b0af0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5b0af0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5b0af0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5b0af0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5b0af0` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5b0af0` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5b0af0` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5b0af0` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5b0af0` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x5b0af7` | **CALL** | `` | `(ram, 0x407a30, 8), (const, 0x1, 4)` | Direct function call |
| 780 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5b0af7` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5b0af7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5b0af7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5b0af7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5b0af7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5b0af7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5b0af7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5b0af7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5b0af7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5b0af7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5b0af7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5b0af7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5b0af7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5b0af7` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5b0af7` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5b0af7` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5b0af7` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5b0af7` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5b0af7` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5b0af7` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5b0af7` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5b0af7` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5b0af7` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5b0af7` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5b0af7` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5b0af7` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5b0af7` | **INDIRECT** | `(stack, 0xa9, 1)` | `(stack, 0xa9, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5b0af7` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x5b0aff` | **BRANCH** | `` | `(ram, 0x5b0820, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x5b0b04` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 817 | `0x5b0b11` | **CALL** | `(unique, 0x10000946, 4)` | `(ram, 0x82244b, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 818 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5b0b11` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)