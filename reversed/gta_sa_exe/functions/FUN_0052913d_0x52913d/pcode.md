_Part 1 of 15_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0052913d`

> **Function:** `FUN_0052913d` | **Entry:** `0x52913d` | **Total ops:** 12465

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00509ae0` | `0x509ae0` | — | [method.md](../FUN_00509ae0_0x509ae0/method.md) | No |
| `FUN_0072dd30` | `0x72dd30` | — | [method.md](../FUN_0072dd30_0x72dd30/method.md) | No |
| `FUN_0072dad0` | `0x72dad0` | — | [method.md](../FUN_0072dad0_0x72dad0/method.md) | No |
| `FUN_00449ba0` | `0x449ba0` | — | [method.md](../FUN_00449ba0_0x449ba0/method.md) | No |
| `FUN_00449ff0` | `0x449ff0` | — | [method.md](../FUN_00449ff0_0x449ff0/method.md) | No |
| `FUN_0072d6d0` | `0x72d6d0` | — | [method.md](../FUN_0072d6d0_0x72d6d0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0050bec0` | `0x50bec0` | — | [method.md](../FUN_0050bec0_0x50bec0/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `thunk_FUN_01565080` | `0x448650` | — | [method.md](../thunk_FUN_01565080_0x448650/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_0050ab10` | `0x50ab10` | — | [method.md](../FUN_0050ab10_0x50ab10/method.md) | No |
| `FUN_00509dc0` | `0x509dc0` | — | [method.md](../FUN_00509dc0_0x509dc0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_00403817` | `0x403817` | — | [method.md](../FUN_00403817_0x403817/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0050bd40` | `0x50bd40` | — | [method.md](../FUN_0050bd40_0x50bd40/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00526c80` | `0x526c80` | — | [method.md](../FUN_00526c80_0x526c80/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_00526ae0` | `0x526ae0` | — | [method.md](../FUN_00526ae0_0x526ae0/method.md) | No |
| `FUN_00526e20` | `0x526e20` | — | [method.md](../FUN_00526e20_0x526e20/method.md) | No |
| `FUN_00526950` | `0x526950` | — | [method.md](../FUN_00526950_0x526950/method.md) | No |
| `FUN_005267c0` | `0x5267c0` | — | [method.md](../FUN_005267c0_0x5267c0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_005e88e0` | `0x5e88e0` | — | [method.md](../FUN_005e88e0_0x5e88e0/method.md) | No |
| `FUN_00515200` | `0x515200` | — | [method.md](../FUN_00515200_0x515200/method.md) | No |
| `FUN_00403cba` | `0x403cba` | — | [method.md](../FUN_00403cba_0x403cba/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| float10 | float10 | — |
| bool | bool | — |
| short | short | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| ushort | ushort | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52913d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4)` | Integer addition |
| 1 | `0x52913d` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x52913d` | **SUBPIECE** | `(stack, 0x19, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x52913d` | **SUBPIECE** | `(stack, 0x1b, 1)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x529149` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1d0, 4)` | Integer addition |
| | | | | | |
| 5 | `0x529155` | **CALL** | `` | `(ram, 0x509ae0, 8), (stack, 0x44, 4), (register, 0x4, 4),...` | Direct function call |
| 6 | `0x529155` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x529155` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x529155` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x529155` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x529155` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x529155` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x529155` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x529155` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x529155` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x529155` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x529155` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x529155` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x529155` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x529155` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x529155` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x529155` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x529155` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x529155` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x529155` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x529155` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x529155` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x529155` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x529155` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x529155` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x529155` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x529155` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x529155` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x529155` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x529155` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x529155` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x529155` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x529155` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x529155` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x529155` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x529155` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x529155` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x529155` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x529155` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x529155` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x529155` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x529155` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x529155` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x529155` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x529155` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x529155` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x529155` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x529155` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x529155` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x529155` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x52915a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x52915f` | **COPY** | `(stack, 0x78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x529163` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd30, 8)` | Direct function call |
| 58 | `0x529163` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x529163` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x529163` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x529163` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x529163` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x529163` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x529163` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x529163` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x529163` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x529163` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x529163` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x529163` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x529163` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x529163` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x529163` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x529163` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x529163` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x529163` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x529163` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x529163` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x529163` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x529163` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x529163` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x529163` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x529163` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x529163` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x529163` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x529163` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x529163` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x529163` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x529163` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x529163` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x529163` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x529163` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x529163` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x529163` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x529163` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x529163` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x529163` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x529163` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x529163` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x529163` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x529163` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x529163` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x529163` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x529163` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x529163` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x529163` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x529163` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x529168` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x52916a` | **CBRANCH** | `` | `(ram, 0x529180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x52916a` | **COPY** | `(unique, 0x100010c2, 4)` | `(stack, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x52916c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72dad0, 8)` | Direct function call |
| 111 | `0x52916c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x52916c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x52916c` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x52916c` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x52916c` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x52916c` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x52916c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x52916c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x52916c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x52916c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x52916c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x52916c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x52916c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x52916c` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x52916c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x52916c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x52916c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x52916c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x52916c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x52916c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x52916c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x52916c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x52916c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x52916c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x52916c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x52916c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x52916c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x52916c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x52916c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x52916c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x52916c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x52916c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x52916c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x52916c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x52916c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x52916c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x52916c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x52916c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x52916c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x52916c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x52916c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x52916c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x52916c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x52916c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x52916c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x52916c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x52916c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x52916c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52916c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x529173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x529179` | **CBRANCH** | `` | `(ram, 0x529180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 162 | `0x529179` | **COPY** | `(unique, 0x100010c6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x52917b` | **COPY** | `(stack, 0x19, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x529180` | **INT_ADD** | `(unique, 0x10001143, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 165 | `0x529180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x529180` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x529180` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x529180` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x529180` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x529180` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x529180` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x529180` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x529180` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x529180` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x529180` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x529180` | **MULTIEQUAL** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (stack, 0x19, 1), (stack, 0x19, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x529180` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x529180` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x529180` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x529180` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x529180` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x529180` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x529180` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x529180` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x529180` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x529180` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x529180` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x529180` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x529180` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x529180` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x529180` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x529180` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x529180` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x529180` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x529180` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x529180` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x529180` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x529180` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x529180` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x529180` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(unique, 0x100010c2, 4), (unique, 0x100010c6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x529180` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x529180` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x529180` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x529180` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x529180` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x529180` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x529180` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x529180` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x529180` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x529186` | **INT_ADD** | `(unique, 0x10001147, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 219 | `0x529186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x529186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x529189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x52918b` | **CBRANCH** | `` | `(ram, 0x529192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x52918d` | **INT_ADD** | `(unique, 0x1000114f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 224 | `0x52918d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x529190` | **BRANCH** | `` | `(ram, 0x529195, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x529192` | **INT_ADD** | `(unique, 0x1000114b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 227 | `0x529192` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000114b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x529195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 229 | `0x529195` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x5291aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x449ba0, 8), (unique, 0x17200, 4)` | Direct function call |
| 231 | `0x5291aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5291aa` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5291aa` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5291aa` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5291aa` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5291aa` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5291aa` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5291aa` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5291aa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5291aa` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5291aa` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5291aa` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5291aa` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5291aa` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5291aa` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5291aa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5291aa` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5291aa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5291aa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5291aa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5291aa` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5291aa` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5291aa` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5291aa` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5291aa` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5291aa` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5291aa` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5291aa` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5291aa` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5291aa` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5291aa` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5291aa` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5291aa` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5291aa` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5291aa` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5291aa` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5291aa` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5291aa` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5291aa` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5291aa` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5291aa` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5291aa` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5291aa` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5291aa` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5291aa` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5291aa` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5291aa` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5291aa` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5291aa` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x5291b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x5291b4` | **CBRANCH** | `` | `(ram, 0x5291d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x5291ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x5291bc` | **CBRANCH** | `` | `(ram, 0x5291d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x5291be` | **INT_ADD** | `(unique, 0x100012ef, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 285 | `0x5291be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x5291be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x5291c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x5291c3` | **CBRANCH** | `` | `(ram, 0x5291cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x5291c5` | **INT_ADD** | `(unique, 0x100012f3, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 290 | `0x5291c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 291 | `0x5291c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5291c5` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5291c5` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5291c5` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5291c5` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5291c5` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5291c5` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5291c5` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5291c5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5291c5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5291c5` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5291c5` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5291c5` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5291c5` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5291c5` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5291c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5291c5` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5291c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5291c9` | **INT_ADD** | `(unique, 0x100012f7, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 310 | `0x5291c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 311 | `0x5291c9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5291c9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5291c9` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5291c9` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5291c9` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5291c9` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5291c9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5291c9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5291c9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5291c9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5291c9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5291c9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5291c9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5291c9` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5291c9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5291c9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5291c9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5291c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x5291cd` | **INT_ADD** | `(unique, 0x100012fb, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 330 | `0x5291cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 331 | `0x5291cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5291cd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5291cd` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5291cd` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5291cd` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5291cd` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5291cd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5291cd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5291cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5291cd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5291cd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5291cd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5291cd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5291cd` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5291cd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5291cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5291cd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5291cd` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5291cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x5291d1` | **BRANCH** | `` | `(ram, 0x529bf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x5291d6` | **INT_ADD** | `(unique, 0x10001153, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 368 | `0x5291d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x5291d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x5291d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x5291db` | **CBRANCH** | `` | `(ram, 0x529b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x5291e1` | **INT_ADD** | `(unique, 0x10001157, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 373 | `0x5291e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x5291e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 375 | `0x5291e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x5291e5` | **CBRANCH** | `` | `(ram, 0x529b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x5291eb` | **INT_ADD** | `(unique, 0x1000115b, 4)` | `(register, 0x18, 4), (const, 0x81c, 4)` | Integer addition |
| 378 | `0x5291eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x5291eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000115b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5291f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x5291f3` | **CBRANCH** | `` | `(ram, 0x529209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x5291f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x5291fb` | **CBRANCH** | `` | `(ram, 0x52990c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x529209` | **INT_ADD** | `(unique, 0x1000115f, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 385 | `0x529209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x529209` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000115f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x52921d` | **CALL** | `` | `(ram, 0x449ff0, 8)` | Direct function call |
| 388 | `0x52921d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x52921d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x52921d` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x52921d` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x52921d` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x52921d` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x52921d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x52921d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x52921d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x52921d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x52921d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x52921d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x52921d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x52921d` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x52921d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x52921d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x52921d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x52921d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x52921d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x52921d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x52921d` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x52921d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x52921d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x52921d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x52921d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x52921d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x52921d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x52921d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x52921d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x52921d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x52921d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x52921d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x52921d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x52921d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x52921d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x52921d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x52921d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x52921d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x52921d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x52921d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x52921d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x52921d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x52921d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x52921d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x52921d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x52921d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x52921d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x52921d` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x52921d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1fbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x529226` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x529228` | **CBRANCH** | `` | `(ram, 0x529274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x52922a` | **INT_ADD** | `(unique, 0x10001183, 4)` | `(unique, 0x1000117f, 4), (const, 0x14, 4)` | Integer addition |
| 440 | `0x52922a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x52922a` | **CAST** | `(unique, 0x1000117f, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 442 | `0x52922a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x52922d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x52922f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x529234` | **INT_ADD** | `(unique, 0x10001187, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 446 | `0x529234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x529237` | **CBRANCH** | `` | `(ram, 0x52923c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x529239` | **INT_ADD** | `(unique, 0x1000118f, 4)` | `(unique, 0x1000118b, 4), (const, 0x4, 4)` | Integer addition |
| 449 | `0x529239` | **CAST** | `(unique, 0x1000118b, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 450 | `0x529239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x52923c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 452 | `0x52923c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x52923e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 454 | `0x529244` | **CBRANCH** | `` | `(ram, 0x52925d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x529249` | **INT_ADD** | `(unique, 0x1000119b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 456 | `0x529249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x529249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x529250` | **COPY** | `(stack, 0x40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x529258` | **BRANCH** | `` | `(ram, 0x529507, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x529260` | **INT_ADD** | `(unique, 0x10001197, 4)` | `(unique, 0x10001193, 4), (const, 0x8, 4)` | Integer addition |
| 461 | `0x529260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x529260` | **CAST** | `(unique, 0x10001193, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 463 | `0x529260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x529267` | **COPY** | `(stack, 0x40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x52926f` | **BRANCH** | `` | `(ram, 0x529507, 1)` | Unconditional jump to target address |
| | | | | | |
| 466 | `0x529278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x52927a` | **CBRANCH** | `` | `(ram, 0x529507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x529280` | **INT_ADD** | `(unique, 0x10001163, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 469 | `0x529280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x529280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x529286` | **INT_ADD** | `(unique, 0x10001167, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 472 | `0x529286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x529286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x529289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 475 | `0x52928b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x529290` | **CBRANCH** | `` | `(ram, 0x529297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x529292` | **INT_ADD** | `(unique, 0x1000116f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 478 | `0x529292` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000116f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x529295` | **BRANCH** | `` | `(ram, 0x52929a, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x529297` | **INT_ADD** | `(unique, 0x1000116b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 481 | `0x529297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x52929a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 483 | `0x52929a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x5292a0` | **INT_ADD** | `(unique, 0x10001173, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 485 | `0x5292a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x5292a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x5292a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x5292a5` | **CBRANCH** | `` | `(ram, 0x5292be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x5292a7` | **INT_ADD** | `(unique, 0x1000117b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 490 | `0x5292a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x5292a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000117b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x5292b1` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x5292b9` | **BRANCH** | `` | `(ram, 0x529507, 1)` | Unconditional jump to target address |
| | | | | | |
| 494 | `0x5292be` | **INT_ADD** | `(unique, 0x10001177, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 495 | `0x5292be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x5292be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x5292c8` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x5292d0` | **BRANCH** | `` | `(ram, 0x529507, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x5292d5` | **INT_ADD** | `(unique, 0x1000119f, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 500 | `0x5292d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x5292d5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 502 | `0x5292d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x5292d9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 504 | `0x5292df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x5292e1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x310, 4)` | Integer addition |
| 506 | `0x5292e1` | **INT_ADD** | `(unique, 0x100011a3, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 507 | `0x5292e1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100011a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5292e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 509 | `0x5292ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x5292ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x5292ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x5292ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x5292f0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x5292f5` | **COPY** | `(stack, 0x64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x529305` | **CBRANCH** | `` | `(ram, 0x529507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x529312` | **CALL** | `(unique, 0x100011a7, 4)` | `(ram, 0x72d6d0, 8)` | Direct function call |
| 517 | `0x529312` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x529312` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x529312` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x529312` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x529312` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x529312` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x529312` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x529312` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x529312` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x529312` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x529312` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x529312` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x529312` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x529312` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x529312` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x529312` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x529312` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x529312` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x529312` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x529312` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x529312` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x529312` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x529312` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x529312` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x529312` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x529312` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x529312` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x529312` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x529312` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x529312` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x529312` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x529312` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x529312` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x529312` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x529312` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x529312` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x529312` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x529312` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x529312` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x529312` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x529312` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x529312` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x529312` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x529312` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x529312` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x529312` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x529312` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x529312` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x529312` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x291d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x529312` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x529317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 568 | `0x529319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x529319` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x52931c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x52931c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x529346` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x52934b` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4)` | Direct function call |
| 574 | `0x52934b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x52934b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x52934b` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x52934b` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x52934b` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x52934b` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x52934b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x52934b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x52934b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x52934b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x52934b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x52934b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x52934b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x52934b` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x52934b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x52934b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x52934b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x52934b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x52934b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x52934b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x52934b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x52934b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x52934b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x52934b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x52934b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x52934b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x52934b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x52934b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x52934b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x52934b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x52934b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x52934b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x52934b` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x17200, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x52934b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x17200, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x52934b` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x17200, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x52934b` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x52934b` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x52934b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x52934b` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x52934b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x52934b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x52934b` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x52934b` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x52934b` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x52934b` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x52934b` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x52934b` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x52934b` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x52934b` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x2951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x529357` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x52935f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 625 | `0x52935f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x52935f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x52935f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x52935f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x52935f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x52935f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x52935f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x52935f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x52935f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52935f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52935f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52935f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52935f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52935f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52935f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52935f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52935f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52935f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x52935f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x52935f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x52935f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x52935f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x52935f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x52935f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x52935f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x52935f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x52935f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x52935f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x52935f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x52935f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x52935f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x52935f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x52935f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x52935f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x52935f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x52935f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x52935f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x52935f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x52935f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x52935f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x52935f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x52935f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x52935f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x52935f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x52935f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x52935f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x52935f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x52935f` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x52935f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x2962, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x529364` | **INT_ADD** | `(unique, 0x100011ab, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 675 | `0x529364` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x529364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x529368` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 678 | `0x52936b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 679 | `0x529372` | **CBRANCH** | `` | `(ram, 0x529376, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 680 | `0x529372` | **COPY** | `(unique, 0x1000102a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x529374` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 682 | `0x529376` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000102a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x52937a` | **INT_ADD** | `(unique, 0x100011af, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 684 | `0x52937a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x52937a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x52937e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 687 | `0x529381` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 688 | `0x529388` | **CBRANCH** | `` | `(ram, 0x52938c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 689 | `0x529388` | **COPY** | `(unique, 0x1000104a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x52938a` | **INT_2COMP** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 691 | `0x52938c` | **INT_ADD** | `(unique, 0x100011b3, 4)` | `(register, 0x14, 4), (const, 0x6, 4)` | Integer addition |
| 692 | `0x52938c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x52938c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000104a, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x52938c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x529390` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 696 | `0x529393` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 697 | `0x529398` | **CBRANCH** | `` | `(ram, 0x52939c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 698 | `0x529398` | **COPY** | `(unique, 0x10001052, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x52939a` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 700 | `0x52939c` | **INT_ADD** | `(unique, 0x100011b7, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| 701 | `0x52939c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x52939c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001052, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x52939c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x5293a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 705 | `0x5293a3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 706 | `0x5293a8` | **CBRANCH** | `` | `(ram, 0x5293ac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 707 | `0x5293a8` | **COPY** | `(unique, 0x10001026, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x5293aa` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 709 | `0x5293ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 710 | `0x5293ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10001026, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 711 | `0x5293b2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 712 | `0x5293b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 713 | `0x5293b6` | **CBRANCH** | `` | `(ram, 0x5293e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x5293bc` | **INT_ADD** | `(unique, 0x100011c3, 4)` | `(stack, 0x78, 4), (const, 0x4, 4)` | Integer addition |
| 715 | `0x5293bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x5293bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x5293c0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 718 | `0x5293c3` | **CBRANCH** | `` | `(ram, 0x5293cf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 719 | `0x5293c3` | **COPY** | `(unique, 0x1000103a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x5293c9` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 721 | `0x5293cd` | **BRANCH** | `` | `(ram, 0x5293d3, 1)` | Unconditional jump to target address |
| 722 | `0x5293cd` | **COPY** | `(unique, 0x10001036, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 723 | `0x5293d3` | **INT_ADD** | `(unique, 0x100011c7, 4)` | `(stack, 0x78, 4), (const, 0x8, 4)` | Integer addition |
| 724 | `0x5293d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x5293d3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 726 | `0x5293d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10001036, 4), (unique, 0x1000103a, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x5293d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x5293dc` | **CBRANCH** | `` | `(ram, 0x5293e0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 729 | `0x5293dc` | **COPY** | `(unique, 0x1000101e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x5293de` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 731 | `0x5293e0` | **INT_ADD** | `(unique, 0x100011cb, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| 732 | `0x5293e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000101e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5293e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x5293e6` | **BRANCH** | `` | `(ram, 0x529404, 1)` | Unconditional jump to target address |
| | | | | | |
| 735 | `0x5293ec` | **INT_ADD** | `(unique, 0x100011bb, 4)` | `(stack, 0x78, 4), (const, 0x6, 4)` | Integer addition |
| 736 | `0x5293ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x5293ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x5293f0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 739 | `0x5293f3` | **CBRANCH** | `` | `(ram, 0x5293f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x5293f5` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 741 | `0x5293f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 742 | `0x5293f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x5293fa` | **CBRANCH** | `` | `(ram, 0x5293fe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x5293fc` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 745 | `0x5293fe` | **INT_ADD** | `(unique, 0x100011bf, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 746 | `0x5293fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x5293fe` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100011bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x529404` | **INT_ADD** | `(unique, 0x100011cf, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 749 | `0x529404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 750 | `0x529404` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x529404` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x52940a` | **INT2FLOAT** | `(unique, 0x1000026b, 4)` | `(unique, 0x100011d3, 4)` | P-code operation |
| 753 | `0x52940a` | **CAST** | `(unique, 0x100011d3, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x52940e` | **INT_ADD** | `(unique, 0x100011d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 755 | `0x52940e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x52940e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x529411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 758 | `0x529413` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 759 | `0x529416` | **CBRANCH** | `` | `(ram, 0x52941b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x529418` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 761 | `0x52941b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x52941b` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026b, 4)` | Floating-point addition |
| | | | | | |
| 763 | `0x529422` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 764 | `0x529430` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4)` | Direct function call |
| 765 | `0x529430` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x529430` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x529430` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x529430` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)