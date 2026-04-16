# P-code Listing: `thunk_FUN_0156d000`

> **Function:** `thunk_FUN_0156d000` | **Entry:** `0x40e560` | **Total ops:** 207

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01565ad0` | `0x4706a0` | — | [method.md](../thunk_FUN_01565ad0_0x4706a0/method.md) | No |
| `FUN_0040e4e0` | `0x40e4e0` | — | [method.md](../FUN_0040e4e0_0x40e4e0/method.md) | No |
| `FUN_004090a0` | `0x4090a0` | — | [method.md](../FUN_004090a0_0x4090a0/method.md) | No |
| `thunk_FUN_015645f0` | `0x40cf80` | — | [method.md](../thunk_FUN_015645f0_0x40cf80/method.md) | No |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d008` | **CALL** | `` | `(ram, 0x4706a0, 8)` | Direct function call |
| 1 | `0x156d008` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156d008` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x156d008` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156d008` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156d008` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x156d008` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x156d00d` | **CALL** | `` | `(ram, 0x40e4e0, 8)` | Direct function call |
| 8 | `0x156d00d` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156d00d` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156d00d` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156d00d` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156d00d` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156d00d` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x156d012` | **CALL** | `` | `(ram, 0x4090a0, 8)` | Direct function call |
| 15 | `0x156d012` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156d012` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156d012` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156d012` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156d012` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156d012` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x156d017` | **CALL** | `` | `(ram, 0x40cf80, 8)` | Direct function call |
| 22 | `0x156d017` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156d017` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156d017` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156d017` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156d017` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156d017` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x156d01e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156d020` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x156d025` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 31 | `0x156d025` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 32 | `0x156d025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x156d025` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x156d025` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x156d025` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156d025` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x156d025` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x156d025` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x156d025` | **MULTIEQUAL** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (ram, 0x9654bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x156d025` | **MULTIEQUAL** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (ram, 0x9654c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x156d028` | **CBRANCH** | `` | `(ram, 0x156d033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x156d02b` | **CALL** | `` | `(ram, 0x409c90, 8), (register, 0x1c, 4)` | Direct function call |
| 43 | `0x156d02b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156d02b` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156d02b` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156d02b` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156d02b` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156d02b` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x156d033` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x156d033` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x156d033` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x156d033` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x156d033` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x156d033` | **MULTIEQUAL** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (ram, 0x9654bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x156d033` | **MULTIEQUAL** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (ram, 0x9654c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x156d036` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x156d03d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000d1, 4), (const, 0x9654b6, 4)` | Signed integer less-than (<) |
| 58 | `0x156d03d` | **CBRANCH** | `` | `(ram, 0x156d025, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x156d03d` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x156d03f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x156d041` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x6676, 4)` | Integer addition |
| 62 | `0x156d041` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x156d041` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x156d041` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x156d041` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x156d041` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x156d041` | **MULTIEQUAL** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (ram, 0x9654bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x156d041` | **MULTIEQUAL** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (ram, 0x9654c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x156d048` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 70 | `0x156d048` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156d048` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156d048` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156d048` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x156d048` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156d048` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x156d050` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x156d054` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x52, 4)` | Signed integer less-than (<) |
| 78 | `0x156d054` | **CBRANCH** | `` | `(ram, 0x156d041, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x156d056` | **COPY** | `(ram, 0x9654b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x156d05c` | **COPY** | `(ram, 0x8e4c20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x156d066` | **COPY** | `(ram, 0x9654bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x156d06c` | **COPY** | `(ram, 0x9654be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x156d072` | **COPY** | `(ram, 0x9654bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x156d078` | **COPY** | `(ram, 0x9654c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x156d07e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x122, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x156d083` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x156d083` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x156d083` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x156d083` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x156d083` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x156d083` | **MULTIEQUAL** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (ram, 0x9654bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x156d083` | **MULTIEQUAL** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (ram, 0x9654c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x156d084` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 94 | `0x156d084` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156d084` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156d084` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156d084` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156d084` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x156d084` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x156d089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 101 | `0x156d089` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x156d089` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x156d095` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100000ad, 4)` | Direct function call |
| 104 | `0x156d095` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156d095` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x156d095` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x156d095` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x156d095` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x156d095` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x156d095` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x156d09d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x156d0a4` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x156d0a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 114 | `0x156d0a4` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x156d0a4` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x156d0a4` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x156d0a4` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x156d0a4` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x156d0a4` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x156d0a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x156d0a7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 122 | `0x156d0a7` | **CBRANCH** | `` | `(ram, 0x156d083, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x156d0a9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x156d0b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x156d0b0` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x156d0b0` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x156d0b0` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x156d0b0` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x156d0b0` | **MULTIEQUAL** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (ram, 0x9654bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x156d0b0` | **MULTIEQUAL** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (ram, 0x9654c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x156d0b1` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 132 | `0x156d0b1` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x156d0b1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x156d0b1` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x156d0b1` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x156d0b1` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x156d0b1` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x156d0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 139 | `0x156d0b6` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x156d0b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x156d0c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100000b1, 4)` | Direct function call |
| 142 | `0x156d0c2` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x156d0c2` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x156d0c2` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x156d0c2` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x156d0c2` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x156d0c2` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x156d0c2` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x156d0ca` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 150 | `0x156d0d1` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x156d0d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 152 | `0x156d0d1` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x156d0d1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x156d0d1` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x156d0d1` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x156d0d1` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x156d0d1` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x156d0d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x156d0d4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x18a, 4)` | Signed integer less-than (<) |
| 160 | `0x156d0d4` | **CBRANCH** | `` | `(ram, 0x156d0b0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x156d0d6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x156d0db` | **BRANCH** | `` | `(ram, 0x156d0e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x156d0e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x156d0e0` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x156d0e0` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x156d0e0` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x156d0e0` | **MULTIEQUAL** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (ram, 0x9654be, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x156d0e0` | **MULTIEQUAL** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (ram, 0x9654bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x156d0e0` | **MULTIEQUAL** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (ram, 0x9654c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x156d0e1` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 171 | `0x156d0e1` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x156d0e1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x156d0e1` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x156d0e1` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x156d0e1` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x156d0e1` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x156d0e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 178 | `0x156d0e6` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x156d0e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x156d0f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100000b5, 4)` | Direct function call |
| 181 | `0x156d0f2` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x156d0f2` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x156d0f2` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x156d0f2` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156d0f2` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156d0f2` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x156d0f2` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x156d0fa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x156d101` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x156d101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 191 | `0x156d101` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156d101` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156d101` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x156d101` | **INDIRECT** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x156d101` | **INDIRECT** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x156d101` | **INDIRECT** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156d101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x156d104` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x140, 4)` | Signed integer less-than (<) |
| 199 | `0x156d104` | **CBRANCH** | `` | `(ram, 0x156d0e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x156d109` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 201 | `0x156d109` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 202 | `0x156d109` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |
| 203 | `0x156d109` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 204 | `0x156d109` | **COPY** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1)` | Direct copy/assignment of a value |
| 205 | `0x156d109` | **COPY** | `(ram, 0x9654bf, 1)` | `(ram, 0x9654bf, 1)` | Direct copy/assignment of a value |
| 206 | `0x156d109` | **COPY** | `(ram, 0x9654c0, 4)` | `(ram, 0x9654c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |