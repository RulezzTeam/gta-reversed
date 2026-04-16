_Part 1 of 16_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00522d4c`

> **Function:** `FUN_00522d4c` | **Entry:** `0x522d4c` | **Total ops:** 14431

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_006011b0` | `0x6011b0` | — | [method.md](../FUN_006011b0_0x6011b0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0050cef0` | `0x50cef0` | — | [method.md](../FUN_0050cef0_0x50cef0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00541bd0` | `0x541bd0` | — | [method.md](../FUN_00541bd0_0x541bd0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00540ae0` | `0x540ae0` | — | [method.md](../FUN_00540ae0_0x540ae0/method.md) | No |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `FUN_005410c0` | `0x5410c0` | — | [method.md](../FUN_005410c0_0x5410c0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_00601180` | `0x601180` | — | [method.md](../FUN_00601180_0x601180/method.md) | No |
| `FUN_0067a5d0` | `0x67a5d0` | — | [method.md](../FUN_0067a5d0_0x67a5d0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0063a380` | `0x63a380` | — | [method.md](../FUN_0063a380_0x63a380/method.md) | No |
| `FUN_00509c50` | `0x509c50` | — | [method.md](../FUN_00509c50_0x509c50/method.md) | No |
| `FUN_0050adf0` | `0x50adf0` | — | [method.md](../FUN_0050adf0_0x50adf0/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_0050a0a0` | `0x50a0a0` | — | [method.md](../FUN_0050a0a0_0x50a0a0/method.md) | No |
| `FUN_0050cfa0` | `0x50cfa0` | — | [method.md](../FUN_0050cfa0_0x50cfa0/method.md) | No |
| `FUN_0050cc50` | `0x50cc50` | — | [method.md](../FUN_0050cc50_0x50cc50/method.md) | No |
| `FUN_0050cd30` | `0x50cd30` | — | [method.md](../FUN_0050cd30_0x50cd30/method.md) | No |
| `FUN_00520190` | `0x520190` | — | [method.md](../FUN_00520190_0x520190/method.md) | No |
| `FUN_00516b20` | `0x516b20` | — | [method.md](../FUN_00516b20_0x516b20/method.md) | No |
| `FUN_0050a120` | `0x50a120` | — | [method.md](../FUN_0050a120_0x50a120/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_00522c80` | `0x522c80` | — | [method.md](../FUN_00522c80_0x522c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| uint | uint | — |
| char | char | — |
| int | int | — |
| short | short | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x522d4c` | **INT_ADD** | `(unique, 0x10001252, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x522d4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x522d4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x522d4f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x522d51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x522d53` | **CBRANCH** | `` | `(ram, 0x5245a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x522d59` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 7 | `0x522d59` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x522d59` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x522d59` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x522d59` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x522d59` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x522d59` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x522d59` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x522d59` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x522d59` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x522d59` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x522d59` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x522d59` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x522d59` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x522d59` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x522d59` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x522d59` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x522d59` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x522d59` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x522d59` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x522d59` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x522d59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x522d59` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x522d59` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x522d59` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x522d59` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x522d59` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x522d59` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x522d59` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x522d59` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x522d59` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x522d59` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x522d59` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x522d59` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x522d59` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x522d59` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x522d59` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x522d59` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x522d59` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x522d59` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x522d59` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x522d59` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x522d59` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x522d59` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x522d59` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x522d59` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x522d59` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x522d59` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x522d5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x522d60` | **CBRANCH** | `` | `(ram, 0x5245a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x522d67` | **INT_ADD** | `(unique, 0x10001256, 4)` | `(register, 0x1c, 4), (const, 0x21c, 4)` | Integer addition |
| 84 | `0x522d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x522d67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x522d6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 87 | `0x522d6f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x522d6f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x522d6f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x522d6f` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x522d6f` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x522d6f` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x522d6f` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x522d6f` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x522d6f` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x522d6f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x522d6f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x522d6f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x522d6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x522d6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x522d6f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x522d6f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x522d6f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x522d6f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x522d6f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x522d6f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x522d6f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x522d6f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x522d6f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x522d6f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x522d6f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x522d6f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x522d6f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x522d6f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x522d6f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x522d6f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x522d6f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x522d6f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x522d6f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x522d6f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x522d6f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x522d6f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x522d6f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x522d6f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x522d6f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x522d6f` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x522d78` | **INT_ADD** | `(unique, 0x1000125a, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 162 | `0x522d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x522d78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000125a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x522d81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x522d84` | **CBRANCH** | `` | `(ram, 0x522d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x522d88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 167 | `0x522d88` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x522d88` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x522d88` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x522d88` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x522d88` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x522d88` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x522d88` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x522d88` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x522d88` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x522d88` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x522d88` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x522d88` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x522d88` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x522d88` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x522d88` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x522d88` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x522d88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x522d88` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x522d88` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x522d88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x522d88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x522d88` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x522d88` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x522d88` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x522d88` | **INDIRECT** | `(stack, 0x20, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x522d88` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x522d88` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x522d88` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x522d88` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x522d88` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x522d88` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x522d88` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x522d88` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x522d88` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x522d88` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x522d88` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x522d88` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x522d88` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x522d88` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x522d88` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x522d88` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x522d88` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x522d88` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x522d88` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x522d88` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x522d88` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x522d88` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x522d94` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x522d94` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x522d94` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x522d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x84, 4)` | Load value from memory address |
| | | | | | |
| 310 | `0x522d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x522d9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x84, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x522da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x522da0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x84, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x522db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x522dc9` | **INT_ADD** | `(unique, 0x1000125e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 316 | `0x522dc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x522dc9` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x522dc9` | **INT_ZEXT** | `(stack, 0x48, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x522dc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000125e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x522dd1` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 321 | `0x522dd4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 322 | `0x522dd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x522dd6` | **LOAD** | `(unique, 0x10001262, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 324 | `0x522dd6` | **PTRSUB** | `(unique, 0x10001124, 4)` | `(const, 0x0, 4), (const, 0x8cc54c, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x522dd6` | **INT_MULT** | `(unique, 0x10001130, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer multiplication |
| 326 | `0x522dd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001124, 4), (unique, 0x10001130, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 327 | `0x522dd6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x522de4` | **CBRANCH** | `` | `(ram, 0x522e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 329 | `0x522de4` | **COPY** | `(unique, 0x1000121a, 4)` | `(unique, 0x10001266, 4)` | Direct copy/assignment of a value |
| 330 | `0x522de4` | **CAST** | `(unique, 0x10001266, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x522dec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f0f0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x522def` | **CBRANCH** | `` | `(ram, 0x522e10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x522df7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6011b0, 8)` | Direct function call |
| 334 | `0x522df7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x522df7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x522df7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x522df7` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x522df7` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x522df7` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x522df7` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x522df7` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x522df7` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x522df7` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x522df7` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x522df7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x522df7` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x522df7` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x522df7` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x522df7` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x522df7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x522df7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x522df7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x522df7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x522df7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x522df7` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x522df7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x522df7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x522df7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x522df7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x522df7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x522df7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x522df7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x522df7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x522df7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x522df7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000121a, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x522df7` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x522df7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x522df7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x522df7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x522df7` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x522df7` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x522df7` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x522df7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x522df7` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x522df7` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x522df7` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x522df7` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x522df7` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x522df7` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x522df7` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x522dfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x522dfe` | **CBRANCH** | `` | `(ram, 0x522e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x522e04` | **FLOAT_ADD** | `(unique, 0x100001f7, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | Floating-point addition |
| | | | | | |
| 411 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x522e10` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x522e10` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x1000121a, 4), (unique, 0x1000121a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x40,...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x50,...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x54,...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x58,...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x522e10` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x522e16` | **INT_ADD** | `(unique, 0x1000126a, 4)` | `(register, 0xc, 4), (const, 0x8cc554, 4)` | Integer addition |
| 480 | `0x522e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x522e16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000126a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x522e1c` | **FLOAT_ADD** | `(unique, 0x10000e41, 4)` | `(ram, 0xb6f0fc, 4), (stack, 0x40, 4)` | Floating-point addition |
| | | | | | |
| 483 | `0x522e20` | **INT_ADD** | `(unique, 0x1000126e, 4)` | `(register, 0xc, 4), (const, 0x8cc558, 4)` | Integer addition |
| 484 | `0x522e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 485 | `0x522e20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000126e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x522e2a` | **INT_ADD** | `(unique, 0x10001272, 4)` | `(register, 0xc, 4), (const, 0x8cc57c, 4)` | Integer addition |
| 487 | `0x522e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x522e2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x522e42` | **INT_ADD** | `(unique, 0x10001276, 4)` | `(register, 0xc, 4), (const, 0x8cc580, 4)` | Integer addition |
| 490 | `0x522e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 491 | `0x522e42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x522e4e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb6ec50, 4), (unique, 0x10000e41, 4)` | Floating-point less-than |
| | | | | | |
| 493 | `0x522e51` | **CBRANCH** | `` | `(ram, 0x522e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x522e53` | **COPY** | `(unique, 0x100011fa, 4)` | `(unique, 0x10000e41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x522e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f0f0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 496 | `0x522e57` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (unique, 0x100011fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x522e60` | **INT_ADD** | `(unique, 0x1000127a, 4)` | `(register, 0xc, 4), (const, 0x8cc550, 4)` | Integer addition |
| 498 | `0x522e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x522e60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000127a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x522e6a` | **CBRANCH** | `` | `(ram, 0x522e78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x522e70` | **INT_ADD** | `(unique, 0x1000128a, 4)` | `(register, 0x1c, 4), (const, 0xe8, 4)` | Integer addition |
| 502 | `0x522e70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 503 | `0x522e70` | **FLOAT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 504 | `0x522e70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000128a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x522e76` | **BRANCH** | `` | `(ram, 0x522ea5, 1)` | Unconditional jump to target address |
| | | | | | |
| 506 | `0x522e78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f0f0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x522e7b` | **CBRANCH** | `` | `(ram, 0x522e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x522e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x522e84` | **CBRANCH** | `` | `(ram, 0x522e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x522e86` | **INT_ADD** | `(unique, 0x10001282, 4)` | `(register, 0x1c, 4), (const, 0xf0, 4)` | Integer addition |
| 511 | `0x522e86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 512 | `0x522e86` | **FLOAT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 513 | `0x522e86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x522e8c` | **BRANCH** | `` | `(ram, 0x522ea5, 1)` | Unconditional jump to target address |
| | | | | | |
| 515 | `0x522e8e` | **INT_ADD** | `(unique, 0x1000127e, 4)` | `(register, 0x1c, 4), (const, 0xec, 4)` | Integer addition |
| 516 | `0x522e8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 517 | `0x522e8e` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 518 | `0x522e8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000127e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x522e94` | **BRANCH** | `` | `(ram, 0x522ea5, 1)` | Unconditional jump to target address |
| | | | | | |
| 520 | `0x522e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f0f0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 521 | `0x522e99` | **CBRANCH** | `` | `(ram, 0x522ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x522e9f` | **INT_ADD** | `(unique, 0x10001286, 4)` | `(register, 0x1c, 4), (const, 0xf4, 4)` | Integer addition |
| 523 | `0x522e9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x522e9f` | **FLOAT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 525 | `0x522e9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x522ea9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000207, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x522eaf` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x522eb7` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x522ebf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 530 | `0x522ebf` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x522ebf` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x522ebf` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x522ebf` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x522ebf` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x522ebf` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x522ebf` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x522ebf` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(unique, 0x100011de, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x522ebf` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x522ebf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x522ebf` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x522ebf` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x522ebf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x522ebf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x522ebf` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x522ebf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x522ebf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x522ebf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x522ebf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x522ebf` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x522ebf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x522ebf` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x522ebf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x522ebf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x522ebf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x522ebf` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x522ebf` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x17200, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x522ebf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x522ebf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x522ebf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x522ebf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x522ebf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x522ebf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x522ebf` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x522ebf` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x522ebf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x522ebf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x522ebf` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x522ebf` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x522ebf` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x522ebf` | **COPY** | `(unique, 0x100011de, 4)` | `(unique, 0x10000e41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x522ec4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x522ecc` | **CBRANCH** | `` | `(ram, 0x522eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x522ece` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x522ed6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 609 | `0x522ed6` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x522ed6` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x522ed6` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x522ed6` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x522ed6` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x522ed6` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x522ed6` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x522ed6` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x522ed6` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x522ed6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x522ed6` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x522ed6` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x522ed6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x522ed6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x522ed6` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x522ed6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x522ed6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x522ed6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x522ed6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x522ed6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x522ed6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x522ed6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x522ed6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x522ed6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x522ed6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x522ed6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x522ed6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x522ed6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x522ed6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x522ed6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x522ed6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x522ed6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x522ed6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x522ed6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x522ed6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x522ed6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x522ed6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x522ed6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x522ed6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x522ed6` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x522edb` | **INT_ADD** | `(unique, 0x10001292, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 684 | `0x522edb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x522edb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 686 | `0x522edb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x522ee0` | **CBRANCH** | `` | `(ram, 0x522f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x522ee8` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x522eec` | **BRANCH** | `` | `(ram, 0x522f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 690 | `0x522eee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 691 | `0x522eee` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x522eee` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x522eee` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x522eee` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x522eee` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x522eee` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x522eee` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x522eee` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x522eee` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x522eee` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x522eee` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x522eee` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x522eee` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x522eee` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x522eee` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x522eee` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x522eee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x522eee` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x522eee` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x522eee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x522eee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x522eee` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x522eee` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x522eee` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x522eee` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x522eee` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x522eee` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x522eee` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x522eee` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x522eee` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x522eee` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x522eee` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x522eee` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x522eee` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x522eee` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x522eee` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x522eee` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x522eee` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x522eee` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x522eee` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x522eee` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x522eee` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x522eee` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x522eee` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x522eee` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x522eee` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x522eee` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x29c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x522ef3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 766 | `0x522ef5` | **CBRANCH** | `` | `(ram, 0x522f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x522ef7` | **INT_ADD** | `(unique, 0x1000128e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 768 | `0x522ef7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 769 | `0x522ef7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 770 | `0x522ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 771 | `0x522ef7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000128e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x522efe` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x522f06` | **CBRANCH** | `` | `(ram, 0x522f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x522f0e` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x522f12` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x522f12` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)