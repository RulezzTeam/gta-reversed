_Part 1 of 14_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00527fa0`

> **Function:** `FUN_00527fa0` | **Entry:** `0x527fa0` | **Total ops:** 11422

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0072dd20` | `0x72dd20` | — | [method.md](../FUN_0072dd20_0x72dd20/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0050b930` | `0x50b930` | — | [method.md](../FUN_0050b930_0x50b930/method.md) | No |
| `FUN_005404a0` | `0x5404a0` | — | [method.md](../FUN_005404a0_0x5404a0/method.md) | No |
| `FUN_005404f0` | `0x5404f0` | — | [method.md](../FUN_005404f0_0x5404f0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_0072dd30` | `0x72dd30` | — | [method.md](../FUN_0072dd30_0x72dd30/method.md) | No |
| `FUN_0072dad0` | `0x72dad0` | — | [method.md](../FUN_0072dad0_0x72dad0/method.md) | No |
| `FUN_00449ba0` | `0x449ba0` | — | [method.md](../FUN_00449ba0_0x449ba0/method.md) | No |
| `FUN_00449ff0` | `0x449ff0` | — | [method.md](../FUN_00449ff0_0x449ff0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00401b3b` | `0x401b3b` | — | [method.md](../FUN_00401b3b_0x401b3b/method.md) | No |
| `thunk_FUN_01565080` | `0x448650` | — | [method.md](../thunk_FUN_01565080_0x448650/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0050af00` | `0x50af00` | — | [method.md](../FUN_0050af00_0x50af00/method.md) | No |
| `FUN_00509ae0` | `0x509ae0` | — | [method.md](../FUN_00509ae0_0x509ae0/method.md) | No |
| `FUN_0050a850` | `0x50a850` | — | [method.md](../FUN_0050a850_0x50a850/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00540e80` | `0x540e80` | — | [method.md](../FUN_00540e80_0x540e80/method.md) | No |
| `FUN_00540f80` | `0x540f80` | — | [method.md](../FUN_00540f80_0x540f80/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_005406b0` | `0x5406b0` | — | [method.md](../FUN_005406b0_0x5406b0/method.md) | No |
| `thunk_FUN_004012d0` | `0x5e3960` | — | [method.md](../thunk_FUN_004012d0_0x5e3960/method.md) | No |
| `FUN_004038eb` | `0x4038eb` | — | [method.md](../FUN_004038eb_0x4038eb/method.md) | No |
| `FUN_00403817` | `0x403817` | — | [method.md](../FUN_00403817_0x403817/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0050bd40` | `0x50bd40` | — | [method.md](../FUN_0050bd40_0x50bd40/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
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
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_00403cba` | `0x403cba` | — | [method.md](../FUN_00403cba_0x403cba/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| int[4] | int[4 | — |
| bool | bool | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| short | short | — |
| byte | byte | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x527fab` | **INT_ADD** | `(unique, 0x100010c8, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1 | `0x527fab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x527fab` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x527fab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x527faf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x527fb5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 6 | `0x527fb5` | **INT_ADD** | `(unique, 0x100010cc, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x527fb5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x527fb5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x527fb5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x527fbd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 11 | `0x527fc6` | **INT_ADD** | `(unique, 0x100010d0, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 12 | `0x527fc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x527fc6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x527fc6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x527fc6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x527fc6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x527fc6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x527fc6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x527fc6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x527fc6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x527fc6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x527fc6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x527fc6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x527fc6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x527fc6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x527fc6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x527fc6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x527fc6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x527fc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x527fc6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x527fc6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x527fc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x527fca` | **INT_ADD** | `(unique, 0x100010d4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 34 | `0x527fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x527fca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x527fca` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x527fca` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x527fca` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x527fca` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x527fca` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x527fca` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x527fca` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x527fca` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x527fca` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x527fca` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x527fca` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x527fca` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x527fca` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x527fca` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x527fca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x527fca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x527fca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x527fca` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x527fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x527fce` | **INT_ADD** | `(unique, 0x100010d8, 4)` | `(register, 0x4, 4), (const, 0x37, 4)` | Integer addition |
| 56 | `0x527fce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x527fce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x527fce` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x527fce` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x527fce` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x527fce` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x527fce` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x527fce` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x527fce` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x527fce` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x527fce` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x527fce` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x527fce` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x527fce` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x527fce` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x527fce` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x527fce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x527fce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x527fce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x527fce` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x527fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x527fd2` | **INT_ADD** | `(unique, 0x100010dc, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 78 | `0x527fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x527fd2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x527fd2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x527fd2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x527fd2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x527fd2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x527fd2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x527fd2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x527fd2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x527fd2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x527fd2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x527fd2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x527fd2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x527fd2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x527fd2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x527fd2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x527fd2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x527fd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x527fd2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x527fd2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x527fd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x527fd6` | **INT_ADD** | `(unique, 0x100010e0, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 100 | `0x527fd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x527fd6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x527fd6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x527fd6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x527fd6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x527fd6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x527fd6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x527fd6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x527fd6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x527fd6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x527fd6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x527fd6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x527fd6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x527fd6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x527fd6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x527fd6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x527fd6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x527fd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x527fd6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x527fd6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x527fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x527fda` | **INT_ADD** | `(unique, 0x100010e4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 122 | `0x527fda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x527fda` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x527fda` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x527fda` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x527fda` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x527fda` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x527fda` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x527fda` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x527fda` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x527fda` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x527fda` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x527fda` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x527fda` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x527fda` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x527fda` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x527fda` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x527fda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x527fda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x527fda` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x527fda` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x527fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x527fde` | **INT_ADD** | `(unique, 0x100010e8, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 144 | `0x527fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x527fde` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x527fde` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x527fde` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x527fde` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x527fde` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x527fde` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x527fde` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x527fde` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x527fde` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x527fde` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x527fde` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x527fde` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x527fde` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x527fde` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x527fde` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x527fde` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x527fde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x527fde` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x527fde` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x527fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x527fe2` | **INT_ADD** | `(unique, 0x100010ec, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 166 | `0x527fe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x527fe2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x527fe2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x527fe2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x527fe2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x527fe2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x527fe2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x527fe2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x527fe2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x527fe2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x527fe2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x527fe2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x527fe2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x527fe2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x527fe2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x527fe2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x527fe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x527fe2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x527fe2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x527fe2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x527fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x527fe6` | **INT_ADD** | `(unique, 0x100010f0, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 188 | `0x527fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x527fe6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x527fec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x527fef` | **COPY** | `(unique, 0x10000f0b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x527ff4` | **COPY** | `(unique, 0x10000ee4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x527ff9` | **COPY** | `(ram, 0xb6ec34, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x528000` | **CBRANCH** | `` | `(ram, 0x52802d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x528002` | **INT_ADD** | `(unique, 0x100010f4, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 196 | `0x528002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x528002` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x528008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x52800a` | **INT_ADD** | `(unique, 0x100010f8, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 200 | `0x52800a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x528010` | **CBRANCH** | `` | `(ram, 0x52802d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x528012` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 203 | `0x52801f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x52801f` | **PTRSUB** | `(unique, 0x10000f20, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x52801f` | **INT_MULT** | `(unique, 0x10000f2c, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 206 | `0x52801f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f20, 4), (unique, 0x10000f2c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x528026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 208 | `0x528026` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x528026` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x528026` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x528026` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x528026` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x528026` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x528026` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x528026` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x528026` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x528026` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x528026` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x528026` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x528026` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x528026` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x528026` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x528026` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x528026` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x528026` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x528026` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x528026` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x528028` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 229 | `0x528028` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x528028` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x528028` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x528028` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x528028` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x528028` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x528028` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x528028` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x528028` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x528028` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x528028` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x528028` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x528028` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x528028` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x528028` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x528028` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x528028` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x528028` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x528028` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x528028` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x528028` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x52802d` | **INT_ADD** | `(unique, 0x100010fc, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 269 | `0x52802d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x52802d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x52802d` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x52802d` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x52802d` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x52802d` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x52802d` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x52802d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x52802d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x528033` | **INT_ADD** | `(unique, 0x10001100, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 311 | `0x528033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x528033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x528039` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 314 | `0x52803e` | **INT_ADD** | `(unique, 0x10001104, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 315 | `0x52803e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 316 | `0x52803e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x52803e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x52803e` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x52803e` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x52803e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x52803e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x52803e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x52803e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x52803e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x52803e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x52803e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x52803e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x52803e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x52803e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x52803e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x52803e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x52803e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x52803e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x52803e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x52803e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x52803e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x528044` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 338 | `0x528044` | **CBRANCH** | `` | `(ram, 0x528050, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x528046` | **INT_ADD** | `(unique, 0x10001108, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 340 | `0x528046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 341 | `0x528046` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x528046` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x528046` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x528046` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x528046` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x528046` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x528046` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x528046` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x528046` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x528046` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x528046` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x528046` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x528046` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x528046` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x528046` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x528046` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x528046` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x528046` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x528046` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x528046` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x528046` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x528050` | **INT_ADD** | `(unique, 0x1000110c, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 363 | `0x528050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x528050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 365 | `0x528050` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x528050` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x528050` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x528050` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x528050` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x528050` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x528050` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x528050` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x528050` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000110c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x528056` | **CBRANCH** | `` | `(ram, 0x52805e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x528058` | **INT_ADD** | `(unique, 0x10001114, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Integer addition |
| 388 | `0x528058` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 389 | `0x528058` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x528058` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x528058` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x528058` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x528058` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x528058` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x528058` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x528058` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x528058` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x528058` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x528058` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x528058` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x528058` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x528058` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x528058` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x528058` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x528058` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x528058` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x528058` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x528058` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x528058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x52805c` | **BRANCH** | `` | `(ram, 0x528062, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x52805e` | **INT_ADD** | `(unique, 0x10001110, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Integer addition |
| 412 | `0x52805e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 413 | `0x52805e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x52805e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x52805e` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x52805e` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x52805e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x52805e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x52805e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x52805e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x52805e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x52805e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x52805e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x52805e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x52805e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x52805e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x52805e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x52805e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x52805e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x52805e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x52805e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x52805e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2d6b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x52805e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x528062` | **INT_ADD** | `(unique, 0x10001118, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Integer addition |
| 435 | `0x528062` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x528062` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 437 | `0x528062` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x528062` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x528062` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x528062` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x528062` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x528062` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x528062` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x528062` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x528062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x528066` | **CBRANCH** | `` | `(ram, 0x528075, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x528068` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd20, 8)` | Direct function call |
| 460 | `0x528068` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x528068` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x528068` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x528068` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x528068` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x528068` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x528068` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x528068` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x528068` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x528068` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x528068` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x528068` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x528068` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x528068` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x528068` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x528068` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x528068` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x528068` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x528068` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x528068` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x528068` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x52806d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 500 | `0x528072` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 501 | `0x528072` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000111c, 4), (register, 0x...` | Store value to memory address |
| 502 | `0x528072` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x528072` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x528072` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x528072` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x528072` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x528072` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x528072` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x528072` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x528072` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x528072` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x528072` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x528072` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x528072` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x528072` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x528072` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x528072` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x528072` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x528072` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x528072` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x528072` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x528072` | **CAST** | `(unique, 0x1000111c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x528075` | **INT_ADD** | `(unique, 0x10001120, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 524 | `0x528075` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x528075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 526 | `0x528075` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x528075` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x528075` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x528075` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x528075` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x528075` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x528075` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x528075` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x528075` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x528075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x528079` | **CBRANCH** | `` | `(ram, 0x5280a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x52807d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 568 | `0x52807d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x52807d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x52807d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x52807d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x52807d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x52807d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x52807d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x52807d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x52807d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x52807d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x52807d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x52807d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x52807d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x52807d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x52807d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x52807d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x52807d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x52807d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x52807d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x52807d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x52807d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x528082` | **INT_ADD** | `(unique, 0x10001124, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 608 | `0x528082` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 609 | `0x528082` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 610 | `0x528082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 611 | `0x528082` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x528082` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x528082` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x528082` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x528082` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x528082` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x528082` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x528082` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x528082` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x528082` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x528082` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x528082` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x528082` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x528082` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x528082` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x528082` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x528082` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x528082` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x528082` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x528082` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x528082` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x52808b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 633 | `0x52808b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52808b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52808b` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52808b` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52808b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52808b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52808b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52808b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52808b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52808b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x52808b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x52808b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x52808b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x52808b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x52808b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x52808b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x52808b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x52808b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x52808b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x52808b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x52808b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x528090` | **INT_ADD** | `(unique, 0x10001128, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 673 | `0x528090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x528090` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x528093` | **INT_ADD** | `(unique, 0x1000112c, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 676 | `0x528093` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000112c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x528099` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 678 | `0x52809f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 679 | `0x52809f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x52809f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x52809f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x52809f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x52809f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x52809f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x52809f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x52809f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x52809f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x52809f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x52809f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x52809f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x52809f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x52809f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x52809f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x52809f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x52809f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x52809f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x52809f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x52809f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5280a1` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x5280a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x5280a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x5280b7` | **CBRANCH** | `` | `(ram, 0x529ffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 740 | `0x5280b7` | **COPY** | `(unique, 0x1000106d, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x5280c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 742 | `0x5280c4` | **CBRANCH** | `` | `(ram, 0x529ffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x5280ca` | **INT_ADD** | `(unique, 0x10001130, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| 744 | `0x5280ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x5280ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x5280cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 747 | `0x5280cf` | **CBRANCH** | `` | `(ram, 0x529ffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x5280d5` | **INT_ADD** | `(unique, 0x10001134, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 749 | `0x5280d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x5280d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 751 | `0x5280d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x5280d9` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x5280e1` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x5280e9` | **CBRANCH** | `` | `(ram, 0x52811c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x5280eb` | **INT_ADD** | `(unique, 0x10001138, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 756 | `0x5280eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 757 | `0x5280eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x5280f1` | **INT_ADD** | `(unique, 0x1000113c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 759 | `0x5280f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x5280f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000113c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x5280f4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 762 | `0x5280f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 763 | `0x5280f9` | **CBRANCH** | `` | `(ram, 0x528103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x5280fb` | **INT_ADD** | `(unique, 0x10001140, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 765 | `0x5280fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 766 | `0x5280fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 767 | `0x5280fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x528101` | **CBRANCH** | `` | `(ram, 0x52811c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x528105` | **CALL** | `` | `(ram, 0x50b930, 8)` | Direct function call |
| 770 | `0x528105` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x528105` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x528105` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x528105` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x528105` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x528105` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x528105` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x528105` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x528105` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x528105` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x528105` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x528105` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x528105` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x528105` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x528105` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x528105` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x528105` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x528105` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x528105` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x528105` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x528105` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x52810a` | **INT_ADD** | `(unique, 0x10001144, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 810 | `0x52810a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x52810a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 812 | `0x52810a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x528111` | **INT_ADD** | `(unique, 0x10001148, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 814 | `0x528111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 815 | `0x528111` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x528111` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x528111` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x528111` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x528111` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x528111` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x528111` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x528111` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x528111` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x528111` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x528111` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x528111` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x528111` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x528111` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x528111` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x528111` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x528111` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x528111` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x528111` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x528111` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x528111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x528115` | **INT_ADD** | `(unique, 0x1000114c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |

---

[Next part →](pcode_2.md)