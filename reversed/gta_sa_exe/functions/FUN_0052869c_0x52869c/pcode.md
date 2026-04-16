_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0052869c`

> **Function:** `FUN_0052869c` | **Entry:** `0x52869c` | **Total ops:** 8530

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0050bec0` | `0x50bec0` | — | [method.md](../FUN_0050bec0_0x50bec0/method.md) | No |
| `thunk_FUN_01565080` | `0x448650` | — | [method.md](../thunk_FUN_01565080_0x448650/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0050af00` | `0x50af00` | — | [method.md](../FUN_0050af00_0x50af00/method.md) | No |
| `FUN_00509ae0` | `0x509ae0` | — | [method.md](../FUN_00509ae0_0x509ae0/method.md) | No |
| `FUN_00403817` | `0x403817` | — | [method.md](../FUN_00403817_0x403817/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0050bd40` | `0x50bd40` | — | [method.md](../FUN_0050bd40_0x50bd40/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00526c80` | `0x526c80` | — | [method.md](../FUN_00526c80_0x526c80/method.md) | No |
| `FUN_00526ae0` | `0x526ae0` | — | [method.md](../FUN_00526ae0_0x526ae0/method.md) | No |
| `FUN_00526e20` | `0x526e20` | — | [method.md](../FUN_00526e20_0x526e20/method.md) | No |
| `FUN_00526950` | `0x526950` | — | [method.md](../FUN_00526950_0x526950/method.md) | No |
| `FUN_005267c0` | `0x5267c0` | — | [method.md](../FUN_005267c0_0x5267c0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_005e88e0` | `0x5e88e0` | — | [method.md](../FUN_005e88e0_0x5e88e0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00515200` | `0x515200` | — | [method.md](../FUN_00515200_0x515200/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_00403cba` | `0x403cba` | — | [method.md](../FUN_00403cba_0x403cba/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int | int | — |
| short | short | — |
| char | char | — |
| bool | bool | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52869c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x52869c` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x52869c` | **SUBPIECE** | `(stack, 0x9, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x52869e` | **CBRANCH** | `` | `(ram, 0x5286e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5286a0` | **INT_ADD** | `(unique, 0x10000cd3, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 5 | `0x5286a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5286a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5286ab` | **INT_ADD** | `(unique, 0x10000cd7, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 8 | `0x5286ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5286ab` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 10 | `0x5286ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5286b2` | **COPY** | `(stack, 0x58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5286b6` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x5286c4` | **INT_ADD** | `(unique, 0x10000cdb, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 14 | `0x5286c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5286c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5286cb` | **INT_ADD** | `(unique, 0x10000cdf, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x5286cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5286cb` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 19 | `0x5286cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5286ce` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x5286e0` | **BRANCH** | `` | `(ram, 0x528741, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5286e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5286e8` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5286f0` | **CBRANCH** | `` | `(ram, 0x528741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5286f2` | **INT_ADD** | `(unique, 0x10000cbb, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 26 | `0x5286f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x5286f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5286f8` | **INT_ADD** | `(unique, 0x10000cbf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x5286f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5286f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5286fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5286fd` | **CBRANCH** | `` | `(ram, 0x528704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5286ff` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 34 | `0x528702` | **BRANCH** | `` | `(ram, 0x528707, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x528704` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x528707` | **INT_ADD** | `(unique, 0x10000cc3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x528707` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x528707` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x528707` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x52870a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x52870c` | **CBRANCH** | `` | `(ram, 0x528713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x52870e` | **INT_ADD** | `(unique, 0x10000ccb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x52870e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x528711` | **BRANCH** | `` | `(ram, 0x528716, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x528713` | **INT_ADD** | `(unique, 0x10000cc7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x528713` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x528716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x528716` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x528718` | **INT_ADD** | `(unique, 0x10000ccf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x528718` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x528718` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x52873d` | **COPY** | `(stack, 0x58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x528741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x528741` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x528741` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(unique, 0x10000139, 4), (stack, 0x50, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x528741` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x1000014d, 4), (stack, 0x54, 4), (unique, 0xa90...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x528741` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x528744` | **CBRANCH** | `` | `(ram, 0x528764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x528744` | **COPY** | `(unique, 0x10000c3c, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| 60 | `0x528744` | **COPY** | `(unique, 0x10000ca7, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| 61 | `0x528744` | **COPY** | `(unique, 0x10000caf, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x52874a` | **FLOAT_SUB** | `(stack, 0x14, 4)` | `(unique, 0x10000af2, 4), (stack, 0x50, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x528756` | **FLOAT_SUB** | `(stack, 0x18, 4)` | `(unique, 0x10000af6, 4), (stack, 0x54, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x528762` | **BRANCH** | `` | `(ram, 0x528780, 1)` | Unconditional jump to target address |
| 65 | `0x528762` | **COPY** | `(unique, 0x10000c40, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| 66 | `0x528762` | **COPY** | `(unique, 0x10000cab, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| 67 | `0x528762` | **COPY** | `(unique, 0x10000cb3, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x528780` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000c40, 4), (unique, 0x10000c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x528780` | **FLOAT_SUB** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (stack, 0x58, 4)` | Floating-point subtraction |
| 70 | `0x528780` | **MULTIEQUAL** | `(unique, 0x10000af2, 4)` | `(unique, 0x10000cab, 4), (unique, 0x10000ca7, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x528780` | **MULTIEQUAL** | `(unique, 0x10000af6, 4)` | `(unique, 0x10000cb3, 4), (unique, 0x10000caf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x52878c` | **COPY** | `(stack, 0x7c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x528790` | **INT_ADD** | `(unique, 0x10000ce3, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 74 | `0x528790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x528790` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x52879e` | **COPY** | `(stack, 0x80, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5287ac` | **INT_ADD** | `(unique, 0x10000ce7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5287ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5287ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5287af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x5287b1` | **CBRANCH** | `` | `(ram, 0x5287b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5287b3` | **INT_ADD** | `(unique, 0x10000cef, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 83 | `0x5287b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5287b6` | **BRANCH** | `` | `(ram, 0x5287bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5287b8` | **INT_ADD** | `(unique, 0x10000ceb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x5287b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ceb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5287bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 88 | `0x5287bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5287bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5287bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x5287c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5287c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x5287c5` | **PTRSUB** | `(unique, 0x10000b1e, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x5287c5` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000cf3, 4), (const, 0x3, 4)` | Integer addition |
| 95 | `0x5287c5` | **CAST** | `(unique, 0x10000cf3, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5287e2` | **CALL** | `` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 97 | `0x5287e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5287e2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5287e2` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5287e2` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5287e2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5287e2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5287e2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5287e2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5287e2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5287e2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5287e2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5287e2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5287e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5287e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5287e2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5287e2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5287e2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5287e2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5287e2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5287e2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000181, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5287e2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5287e2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5287e2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5287e2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5287e2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5287e2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5287e2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5287e2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5287e2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5287e2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5287e2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5287e2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5287e2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5287e2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5287e2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5287e2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5287e2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5287e2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5287e2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5287e2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5287e2` | **INDIRECT** | `(stack, 0x84, 4)` | `(unique, 0x10000c96, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5287e2` | **INDIRECT** | `(stack, 0x88, 4)` | `(unique, 0x10000c9a, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5287e2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(unique, 0x10000c9e, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5287e2` | **INDIRECT** | `(stack, 0x90, 4)` | `(unique, 0x10000ca2, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5287e2` | **COPY** | `(unique, 0x10000c96, 4)` | `(unique, 0x10000181, 4)` | Direct copy/assignment of a value |
| 142 | `0x5287e2` | **COPY** | `(unique, 0x10000c9a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 143 | `0x5287e2` | **COPY** | `(unique, 0x10000c9e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 144 | `0x5287e2` | **COPY** | `(unique, 0x10000ca2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5287f0` | **COPY** | `(stack, 0x84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5287fb` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 147 | `0x5287fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5287fb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5287fb` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5287fb` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5287fb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5287fb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5287fb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5287fb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5287fb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5287fb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5287fb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5287fb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5287fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5287fb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5287fb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5287fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5287fb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5287fb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5287fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5287fb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5287fb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5287fb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5287fb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5287fb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5287fb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5287fb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5287fb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5287fb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5287fb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5287fb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5287fb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5287fb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5287fb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5287fb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5287fb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5287fb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5287fb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5287fb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5287fb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5287fb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5287fb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5287fb` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5287fb` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5287fb` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x528804` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x528806` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x52880e` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x528816` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x52881e` | **COPY** | `(stack, 0x40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x528826` | **COPY** | `(stack, 0x44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x52882e` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x528836` | **CBRANCH** | `` | `(ram, 0x52887a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x528838` | **INT_ADD** | `(unique, 0x10000cf7, 4)` | `(stack, 0x74, 4), (const, 0x170, 4)` | Integer addition |
| 200 | `0x528838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x528838` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x52883e` | **INT_ADD** | `(unique, 0x10000cfb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 203 | `0x52883e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x52883e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x528841` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x528843` | **CBRANCH** | `` | `(ram, 0x52884a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x528845` | **INT_ADD** | `(unique, 0x10000d03, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 208 | `0x528845` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x528848` | **BRANCH** | `` | `(ram, 0x52884d, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x52884a` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x52884a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x52884d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 213 | `0x52884d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x528853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x528853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x528856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x528856` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x528861` | **CALL** | `(unique, 0x10000d07, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 219 | `0x528861` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x528861` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x528861` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x528861` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x528861` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x528861` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x528861` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x528861` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x528861` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x528861` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x528861` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x528861` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x528861` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x528861` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x528861` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x528861` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x528861` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x528861` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x528861` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x528861` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x528861` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x528861` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x528861` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x528861` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x528861` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x528861` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x528861` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x528861` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x528861` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x528861` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x528861` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x528861` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x528861` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x528861` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x528861` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x528861` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x528861` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x528861` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x528861` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x528861` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x528861` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x528861` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x528861` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x528861` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x528861` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x528866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x52886c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x52886c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x528873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x528873` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x52887a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x52887a` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x52887a` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x52887a` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x52887a` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x52887a` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x52887a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x52887a` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x52887e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x528880` | **CBRANCH** | `` | `(ram, 0x5288c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x528882` | **INT_ADD** | `(unique, 0x10000d0b, 4)` | `(stack, 0x78, 4), (const, 0x170, 4)` | Integer addition |
| 316 | `0x528882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x528882` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x528888` | **INT_ADD** | `(unique, 0x10000d0f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 319 | `0x528888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x528888` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x52888b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x52888d` | **CBRANCH** | `` | `(ram, 0x528894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x52888f` | **INT_ADD** | `(unique, 0x10000d17, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 324 | `0x52888f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x528892` | **BRANCH** | `` | `(ram, 0x528897, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x528894` | **INT_ADD** | `(unique, 0x10000d13, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 327 | `0x528894` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x528897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 329 | `0x528897` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x52889d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x52889d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x5288a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x5288a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x5288ab` | **CALL** | `(unique, 0x10000d1b, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 335 | `0x5288ab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5288ab` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5288ab` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5288ab` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5288ab` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5288ab` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5288ab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5288ab` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5288ab` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5288ab` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5288ab` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5288ab` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5288ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5288ab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5288ab` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5288ab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5288ab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5288ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5288ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5288ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5288ab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5288ab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5288ab` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5288ab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5288ab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5288ab` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5288ab` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5288ab` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x17200, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5288ab` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x17200, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5288ab` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5288ab` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5288ab` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5288ab` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5288ab` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5288ab` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5288ab` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5288ab` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5288ab` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5288ab` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5288ab` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5288ab` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5288ab` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5288ab` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5288ab` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5288ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5288b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 381 | `0x5288b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x5288b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x5288bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x5288bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5288c8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5288c8` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x5288cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x5288ce` | **CBRANCH** | `` | `(ram, 0x528968, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x5288d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x5288d6` | **CBRANCH** | `` | `(ram, 0x52894b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x5288dc` | **FLOAT_SUB** | `(unique, 0x100001cd, 4)` | `(stack, 0x40, 4), (stack, 0x30, 4)` | Floating-point subtraction |
| | | | | | |
| 431 | `0x5288e4` | **FLOAT_SUB** | `(unique, 0x100001f1, 4)` | `(stack, 0x44, 4), (stack, 0x34, 4)` | Floating-point subtraction |
| | | | | | |
| 432 | `0x5288ec` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(stack, 0x48, 4), (stack, 0x38, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x5288f6` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001cd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x528900` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(unique, 0x100001f1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x52890a` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000231, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x528914` | **FLOAT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x100001e1, 4), (stack, 0x30, 4)` | Floating-point addition |
| | | | | | |
| 437 | `0x528926` | **FLOAT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000209, 4), (stack, 0x34, 4)` | Floating-point addition |
| | | | | | |
| 438 | `0x528932` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x1000023d, 4), (stack, 0x38, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x528946` | **BRANCH** | `` | `(ram, 0x5289e8, 1)` | Unconditional jump to target address |
| 440 | `0x528946` | **COPY** | `(unique, 0x10000c82, 4)` | `(unique, 0x10000265, 4)` | Direct copy/assignment of a value |
| 441 | `0x528946` | **COPY** | `(unique, 0x10000c8a, 4)` | `(unique, 0x1000021d, 4)` | Direct copy/assignment of a value |
| 442 | `0x528946` | **COPY** | `(unique, 0x10000c92, 4)` | `(unique, 0x10000255, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x528957` | **COPY** | `(stack, 0x64, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x52895b` | **COPY** | `(stack, 0x68, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x52895f` | **COPY** | `(stack, 0x6c, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x528963` | **BRANCH** | `` | `(ram, 0x5289e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x528968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x52896a` | **CBRANCH** | `` | `(ram, 0x528986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x528978` | **COPY** | `(stack, 0x64, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x52897c` | **COPY** | `(stack, 0x68, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x528980` | **COPY** | `(stack, 0x6c, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x528984` | **BRANCH** | `` | `(ram, 0x5289e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x528991` | **FLOAT_SUB** | `(unique, 0x10000271, 4)` | `(stack, 0x88, 4), (stack, 0x50, 4)` | Floating-point subtraction |
| | | | | | |
| 454 | `0x5289b0` | **FLOAT_SUB** | `(unique, 0x1000027d, 4)` | `(stack, 0x8c, 4), (stack, 0x54, 4)` | Floating-point subtraction |
| | | | | | |
| 455 | `0x5289c7` | **FLOAT_SUB** | `(unique, 0x10000289, 4)` | `(stack, 0x90, 4), (stack, 0x58, 4)` | Floating-point subtraction |
| | | | | | |
| 456 | `0x5289db` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x5289e3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 458 | `0x5289e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5289e3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5289e3` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5289e3` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5289e3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5289e3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5289e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5289e3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5289e3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5289e3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5289e3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5289e3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5289e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5289e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5289e3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5289e3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5289e3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5289e3` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000271, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5289e3` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x1000027d, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5289e3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000289, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5289e3` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000c76, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5289e3` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000c7a, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5289e3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5289e3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5289e3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5289e3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5289e3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5289e3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5289e3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5289e3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5289e3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5289e3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5289e3` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5289e3` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000c7e, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5289e3` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x10000c86, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5289e3` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x10000c8e, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5289e3` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5289e3` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5289e3` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5289e3` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5289e3` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5289e3` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5289e3` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5289e3` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x218d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5289e3` | **COPY** | `(unique, 0x10000c76, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| 503 | `0x5289e3` | **COPY** | `(unique, 0x10000c7a, 4)` | `(unique, 0x1000027d, 4)` | Direct copy/assignment of a value |
| 504 | `0x5289e3` | **COPY** | `(unique, 0x10000c7e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 505 | `0x5289e3` | **COPY** | `(unique, 0x10000c86, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 506 | `0x5289e3` | **COPY** | `(unique, 0x10000c8e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5289e8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000265, 4), (stack, 0x14, 4), (stack, 0x14, ...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x1000021d, 4), (stack, 0x18, 4), (stack, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x10000255, 4), (stack, 0x1c, 4), (stack, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(unique, 0x100001e1, 4), (stack, 0x40, 4), (stack, 0x40, ...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(unique, 0x10000c82, 4), (stack, 0x64, 4), (stack, 0x64, ...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(unique, 0x10000c8a, 4), (stack, 0x68, 4), (stack, 0x68, ...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(unique, 0x10000c92, 4), (stack, 0x6c, 4), (stack, 0x6c, ...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5289e8` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x5289ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x5289f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x5289f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 554 | `0x5289f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5289f9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5289f9` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5289f9` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5289f9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5289f9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5289f9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5289f9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5289f9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5289f9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5289f9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5289f9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5289f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5289f9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5289f9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5289f9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5289f9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5289f9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5289f9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5289f9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5289f9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5289f9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5289f9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5289f9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5289f9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5289f9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5289f9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5289f9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5289f9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5289f9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5289f9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5289f9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5289f9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5289f9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5289f9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5289f9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5289f9` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5289f9` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5289f9` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5289f9` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5289f9` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5289f9` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5289f9` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5289f9` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x5289ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x528a04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 600 | `0x528a09` | **CALL** | `(unique, 0x10000d1f, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 601 | `0x528a09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x528a09` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x528a09` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x528a09` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x528a09` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x528a09` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x528a09` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x528a09` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x528a09` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x528a09` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x528a09` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x528a09` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x528a09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x528a09` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x528a09` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x528a09` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x528a09` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x528a09` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x528a09` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x528a09` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x528a09` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x528a09` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x528a09` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x528a09` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x528a09` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x528a09` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x528a09` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x528a09` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x528a09` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x528a09` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x528a09` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x528a09` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x528a09` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x528a09` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x528a09` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x528a09` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x528a09` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x528a09` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x528a09` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x528a09` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x528a09` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x528a09` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x528a09` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x528a09` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x528a09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x528a0e` | **LOAD** | `(unique, 0x10000d23, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 647 | `0x528a0e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x528a10` | **LOAD** | `(unique, 0x10000d27, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x528a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 650 | `0x528a10` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x528a13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x528a13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x528a1e` | **FLOAT_ADD** | `(unique, 0x100009c0, 4)` | `(unique, 0x10000d2b, 4), (ram, 0x8ccf18, 4)` | Floating-point addition |
| 654 | `0x528a1e` | **CAST** | `(unique, 0x10000d2b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x528a2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x528a38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 657 | `0x528a3f` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x528a47` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x528a4f` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x528a57` | **CALL** | `` | `(ram, 0x50bec0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 661 | `0x528a57` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x528a57` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x528a57` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x528a57` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x528a57` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x528a57` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x528a57` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x528a57` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x528a57` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x528a57` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x528a57` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x528a57` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x528a57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x528a57` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x528a57` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x528a57` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x528a57` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x528a57` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x528a57` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x528a57` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x528a57` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x528a57` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x528a57` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x528a57` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x528a57` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x528a57` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100009c0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x528a57` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x528a57` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x528a57` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x528a57` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x528a57` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x528a57` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x528a57` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x528a57` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x528a57` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x528a57` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x528a57` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x528a57` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x528a57` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x528a57` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x528a57` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x528a57` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x528a57` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x528a57` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x528a57` | **COPY** | `(unique, 0x10000c38, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x528a60` | **INT_ADD** | `(unique, 0x10000d2f, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 707 | `0x528a60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 708 | `0x528a60` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x528a60` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x528a60` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x528a60` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x528a60` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x528a60` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x528a60` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x528a60` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x528a60` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x528a60` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x528a60` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x528a60` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x528a60` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x528a60` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x528a60` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x528a60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x528a6e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448650, 8)` | Direct function call |
| 725 | `0x528a6e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x528a6e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x528a6e` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x528a6e` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x528a6e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x528a6e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x528a6e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x528a6e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x528a6e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x528a6e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x528a6e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x528a6e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x528a6e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x528a6e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x528a6e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x528a6e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x528a6e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x528a6e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x528a6e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x528a6e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x528a6e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x528a6e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x528a6e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x528a6e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x528a6e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x528a6e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x528a6e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x528a6e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x528a6e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x528a6e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x528a6e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x528a6e` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x528a6e` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x528a6e` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x528a6e` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x528a6e` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x528a6e` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x528a6e` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x528a73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 770 | `0x528a75` | **CBRANCH** | `` | `(ram, 0x528a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x528a7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 772 | `0x528a7d` | **CBRANCH** | `` | `(ram, 0x528ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 773 | `0x528a7f` | **INT_ADD** | `(unique, 0x10000d33, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 774 | `0x528a7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 775 | `0x528a7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 776 | `0x528a7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x528a83` | **CBRANCH** | `` | `(ram, 0x528ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x528a85` | **INT_ADD** | `(unique, 0x10000d37, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 779 | `0x528a85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x528a85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 781 | `0x528a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x528a89` | **CBRANCH** | `` | `(ram, 0x528a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)