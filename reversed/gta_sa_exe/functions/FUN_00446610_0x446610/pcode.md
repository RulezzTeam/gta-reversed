_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00446610`

> **Function:** `FUN_00446610` | **Entry:** `0x446610` | **Total ops:** 2429

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_004464c0` | `0x4464c0` | — | [method.md](../FUN_004464c0_0x4464c0/method.md) | No |
| `FUN_00443de0` | `0x443de0` | — | [method.md](../FUN_00443de0_0x443de0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_00446050` | `0x446050` | — | [method.md](../FUN_00446050_0x446050/method.md) | No |
| `FUN_00444810` | `0x444810` | — | [method.md](../FUN_00444810_0x444810/method.md) | No |
| `FUN_00445b30` | `0x445b30` | — | [method.md](../FUN_00445b30_0x445b30/method.md) | No |
| `thunk_FUN_015609c0` | `0x445c30` | — | [method.md](../thunk_FUN_015609c0_0x445c30/method.md) | No |
| `FUN_00445e20` | `0x445e20` | — | [method.md](../FUN_00445e20_0x445e20/method.md) | No |
| `FUN_00445e80` | `0x445e80` | — | [method.md](../FUN_00445e80_0x445e80/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f0b0` | `0x69f0b0` | — | [method.md](../FUN_0069f0b0_0x69f0b0/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |
| `FUN_00446400` | `0x446400` | — | [method.md](../FUN_00446400_0x446400/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |
| `FUN_00443db0` | `0x443db0` | — | [method.md](../FUN_00443db0_0x443db0/method.md) | No |
| `thunk_FUN_01565090` | `0x445f50` | — | [method.md](../thunk_FUN_01565090_0x445f50/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00445fd0` | `0x445fd0` | — | [method.md](../FUN_00445fd0_0x445fd0/method.md) | No |
| `FUN_00559fa0` | `0x559fa0` | — | [method.md](../FUN_00559fa0_0x559fa0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004453d0` | `0x4453d0` | — | [method.md](../FUN_004453d0_0x4453d0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00444300` | `0x444300` | — | [method.md](../FUN_00444300_0x444300/method.md) | No |
| `FUN_0040642e` | `0x40642e` | — | [method.md](../FUN_0040642e_0x40642e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446614` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 1 | `0x446614` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x446614` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x446614` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x446614` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x446614` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x446614` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x446614` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x446614` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x446614` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x446614` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x446614` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x446614` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x446614` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x446614` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x446614` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x446614` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x446614` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x446614` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x446614` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x446614` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x446614` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x44661b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x44661d` | **CBRANCH** | `` | `(ram, 0x446639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x44661f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96aba0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x446625` | **CBRANCH** | `` | `(ram, 0x446639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x446627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x44662d` | **CBRANCH** | `` | `(ram, 0x446639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x446631` | **CALL** | `` | `(ram, 0x4464c0, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x446631` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x446631` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x446631` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x446631` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x446631` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x446631` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x446631` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x446631` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x446631` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x446631` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x446631` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x446631` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x446631` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x446631` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x446631` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x446631` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x446631` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x446631` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x446631` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x446631` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x446631` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x446639` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 51 | `0x446639` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x446639` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x446639` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x446639` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x446639` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x446639` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x446639` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x446639` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x446639` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x446639` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x446639` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x446639` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x446639` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x446639` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x446639` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x446639` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x446639` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x446639` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x446639` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x446639` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x446639` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x446639` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x446639` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x446639` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x446639` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x446639` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x446639` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x446639` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x446639` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x44663e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x446648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x44664e` | **CBRANCH** | `` | `(ram, 0x446f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x446654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x38, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x44665b` | **CBRANCH** | `` | `(ram, 0x446662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x44665d` | **CALL** | `` | `(ram, 0x443de0, 8)` | Direct function call |
| 99 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x44665d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x44665d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(register, 0x206, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x44665d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x44665d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x44665d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x44665d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x44665d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x44665d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x44665d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x446662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab90, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x446662` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(register, 0x206, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x446662` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x446662` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x446662` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x446662` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x446662` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x446662` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x446662` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x446668` | **CBRANCH** | `` | `(ram, 0x446f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x44666e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 144 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x44666e` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x44666e` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x44666e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x44666e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x44666e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x44666e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x44666e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x44666e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x44666e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x446673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x446675` | **CBRANCH** | `` | `(ram, 0x446f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x446681` | **FLOAT_MULT** | `(unique, 0x100006ba, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x446687` | **FLOAT_SUB** | `(unique, 0x100006be, 4)` | `(ram, 0x96ab5c, 4), (unique, 0x100006ba, 4)` | Floating-point subtraction |
| | | | | | |
| 169 | `0x446697` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006be, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 170 | `0x44669a` | **CBRANCH** | `` | `(ram, 0x4466aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x44669e` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x4466a8` | **BRANCH** | `` | `(ram, 0x4466b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x4466b0` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (unique, 0x100006be, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4466be` | **BRANCHIND** | `` | `(ram, 0x96ab64, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 175 | `0x4466d3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40066666, 4), (ram, 0x96ab5c, 4)` | Floating-point less-than |
| | | | | | |
| 176 | `0x4466d6` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4466dc` | **CALL** | `` | `(ram, 0x446050, 8)` | Direct function call |
| 178 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4466dc` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4466dc` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4466dc` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4466dc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4466dc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4466dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4466dc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4466dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4466dc` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x4466e1` | **BRANCH** | `` | `(ram, 0x446910, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x4466f1` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x96ab60, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 201 | `0x4466f9` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 202 | `0x4466f9` | **CBRANCH** | `` | `(ram, 0x446910, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x446706` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000796, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 204 | `0x446706` | **CAST** | `(unique, 0x10000796, 4)` | `(ram, 0x96ab58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x446708` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 206 | `0x44670c` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 207 | `0x44670d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x96ab58, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x446710` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x444810, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 209 | `0x446710` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x446710` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x446710` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x446710` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x446710` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x446710` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x446710` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x446710` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x446710` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x446710` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x446710` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x446710` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x446710` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x446710` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x446710` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x446710` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x446710` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x446710` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x446710` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x446710` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x446710` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x446718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x44671a` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x446725` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x44672f` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x446734` | **BRANCH** | `` | `(ram, 0x44691c, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x446739` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x445b30, 8)` | Direct function call |
| 236 | `0x446739` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x446739` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x446739` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x446739` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x446739` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x446739` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x446739` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x446739` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x446739` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x446739` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x446739` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x446739` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x446739` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x446739` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x446739` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x446739` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x446739` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x446739` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x446739` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x446739` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x446739` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x44673e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x446740` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x446748` | **CALL** | `` | `(ram, 0x445c30, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 260 | `0x446748` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x446748` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x446748` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x446748` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x446748` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x446748` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x446748` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x446748` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x446748` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x446748` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x446748` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x446748` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x446748` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x446748` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x446748` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x446748` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x446748` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x446748` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x446748` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x446748` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x446748` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x44674d` | **CALL** | `` | `(ram, 0x445e20, 8)` | Direct function call |
| 282 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x44674d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x44674d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x44674d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x44674d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x44674d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x44674d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x44674d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x44674d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x44674d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x446757` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x445e80, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 304 | `0x446757` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x446757` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x446757` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x446757` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x446757` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x446757` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x446757` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x446757` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x446757` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x446757` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x446757` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x446757` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x446757` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x446757` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x446757` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x446757` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x446757` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x446757` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x446757` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x446757` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x446757` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x44675f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x446761` | **CBRANCH** | `` | `(ram, 0x44690b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x44677a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000075a, 4), (const, 0x11...` | Direct function call |
| 328 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x44677a` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x44677a` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x44677a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x44677a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x44677a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x44677a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x44677a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x44677a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x44677a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x44677a` | **COPY** | `(unique, 0x1000075a, 4)` | `(const, 0x85996c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x446780` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 351 | `0x446780` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x446780` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x446780` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x446780` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x446780` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x446780` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x446780` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x446780` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x446780` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x446780` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x446780` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x446780` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x446780` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x446780` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x446780` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x446780` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x446780` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x446780` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x446780` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x446780` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x446780` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x44679f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000075e, 4), (const, 0xff...` | Direct function call |
| 373 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x44679f` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x44679f` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x44679f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x44679f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x44679f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x44679f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x44679f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x44679f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x44679f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x44679f` | **COPY** | `(unique, 0x1000075e, 4)` | `(const, 0x85996c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x4467a5` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 396 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4467a5` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4467a5` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4467a5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4467a5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4467a5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4467a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4467a5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4467a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4467a5` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x4467b3` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x4467bd` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4467c3` | **BRANCH** | `` | `(ram, 0x44691c, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x4467d3` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x96ab60, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 421 | `0x4467db` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 422 | `0x4467db` | **CBRANCH** | `` | `(ram, 0x446910, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x4467e6` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96ab58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 424 | `0x4467e9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000792, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 425 | `0x4467e9` | **CAST** | `(unique, 0x10000792, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x4467eb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 427 | `0x4467f0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 428 | `0x4467f1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 429 | `0x4467f4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x444810, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 430 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4467f4` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4467f4` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4467f4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4467f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4467f4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4467f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4467f4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4467f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4467f4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x4467fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 452 | `0x4467fe` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x44680a` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x446814` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x44681a` | **BRANCH** | `` | `(ram, 0x44691c, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x44681f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x445b30, 8)` | Direct function call |
| 457 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x44681f` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x44681f` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x44681f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x44681f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x44681f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x44681f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x44681f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x44681f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x44681f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x446824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x446826` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x44682e` | **CALL** | `` | `(ram, 0x445c30, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 481 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x44682e` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x44682e` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x44682e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x44682e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x44682e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x44682e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x44682e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x44682e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x44682e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x446833` | **CALL** | `` | `(ram, 0x445e20, 8)` | Direct function call |
| 503 | `0x446833` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x446833` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x446833` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x446833` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x446833` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x446833` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x446833` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x446833` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x446833` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x446833` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x446833` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x446833` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x446833` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x446833` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x446833` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x446833` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x446833` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x446833` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x446833` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x446833` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x446833` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x44683d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x445e80, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 525 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x44683d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x44683d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x44683d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x44683d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x44683d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x44683d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x44683d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x44683d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x44683d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x446845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 547 | `0x446847` | **CBRANCH** | `` | `(ram, 0x44690b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x446860` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000752, 4), (const, 0x11...` | Direct function call |
| 549 | `0x446860` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x446860` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x446860` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x446860` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x446860` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x446860` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x446860` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x446860` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x446860` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x446860` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x446860` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x446860` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x446860` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x446860` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x446860` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x446860` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x446860` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x446860` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x446860` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x446860` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x446860` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x446860` | **COPY** | `(unique, 0x10000752, 4)` | `(const, 0x859964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x446866` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 572 | `0x446866` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x446866` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x446866` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x446866` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x446866` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x446866` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x446866` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x446866` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x446866` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x446866` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x446866` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x446866` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x446866` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x446866` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x446866` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x446866` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x446866` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x446866` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x446866` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x446866` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x446866` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x446885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000756, 4), (const, 0xff...` | Direct function call |
| 594 | `0x446885` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x446885` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x446885` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x446885` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x446885` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x446885` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x446885` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x446885` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x446885` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x446885` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x446885` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x446885` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x446885` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x446885` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x446885` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x446885` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x446885` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x446885` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x446885` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x446885` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x446885` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x446885` | **COPY** | `(unique, 0x10000756, 4)` | `(const, 0x859964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x44688b` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 617 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x44688b` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x44688b` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x44688b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x44688b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x44688b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x44688b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x44688b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x44688b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x44688b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x446898` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x4468a2` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x4468a7` | **BRANCH** | `` | `(ram, 0x44691c, 1)` | Unconditional jump to target address |
| | | | | | |
| 641 | `0x4468b4` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x96ab60, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 642 | `0x4468bc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 643 | `0x4468bc` | **CBRANCH** | `` | `(ram, 0x446910, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x4468c3` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96ab58, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 645 | `0x4468c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000078e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 646 | `0x4468c8` | **CAST** | `(unique, 0x1000078e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x4468ca` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 648 | `0x4468cf` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 649 | `0x4468d0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 650 | `0x4468d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x444810, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 651 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4468d3` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4468d3` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4468d3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4468d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4468d3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4468d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4468d3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4468d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4468d3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x4468db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 673 | `0x4468dd` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x4468e4` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x4468ee` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x4468f3` | **BRANCH** | `` | `(ram, 0x44691c, 1)` | Unconditional jump to target address |
| | | | | | |
| 677 | `0x4468f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x445b30, 8)` | Direct function call |
| 678 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4468f5` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4468f5` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4468f5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4468f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4468f5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4468f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4468f5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4468f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4468f5` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x4468fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 700 | `0x4468fc` | **CBRANCH** | `` | `(ram, 0x446910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x446903` | **CALL** | `` | `(ram, 0x445e80, 8), (const, 0x3f800000, 4)` | Direct function call |
| 702 | `0x446903` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x446903` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x446903` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x446903` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x446903` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x446903` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x446903` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x446903` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x446903` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x446903` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x446903` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x446903` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x446903` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x446903` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x446903` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x446903` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x446903` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x446903` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x446903` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x446903` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x446903` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x44690b` | **CALL** | `` | `(ram, 0x446400, 8)` | Direct function call |
| 724 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x44690b` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x44690b` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x44690b` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x44690b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x44690b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x44690b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x44690b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x44690b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x44690b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x44690b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x44690b` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x446910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 767 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x446910` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x446910` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x446910` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x446910` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x446910` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x446910` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x446910` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x446910` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 788 | `0x446916` | **CBRANCH** | `` | `(ram, 0x446ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x44691c` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x44691c` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x44691c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 811 | `0x446923` | **CALL** | `(unique, 0x1000079a, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 812 | `0x446923` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x446923` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x446923` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x446923` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x446923` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x446923` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x446923` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x446923` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x446923` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x446923` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x446923` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x446923` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x446923` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x446923` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x446923` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x446923` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x446923` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x446923` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x446923` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x446923` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x446923` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x446923` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)