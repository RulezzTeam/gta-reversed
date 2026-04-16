_Part 1 of 8_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e65a0`

> **Function:** `FUN_005e65a0` | **Entry:** `0x5e65a0` | **Total ops:** 6492

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_0068a8e0` | `0x68a8e0` | — | [method.md](../FUN_0068a8e0_0x68a8e0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_0067b720` | `0x67b720` | — | [method.md](../FUN_0067b720_0x67b720/method.md) | No |
| `FUN_00601150` | `0x601150` | — | [method.md](../FUN_00601150_0x601150/method.md) | No |
| `FUN_00678e80` | `0x678e80` | — | [method.md](../FUN_00678e80_0x678e80/method.md) | No |
| `FUN_005fe0e0` | `0x5fe0e0` | — | [method.md](../FUN_005fe0e0_0x5fe0e0/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_004c5400` | `0x4c5400` | — | [method.md](../FUN_004c5400_0x4c5400/method.md) | No |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_00706ba0` | `0x706ba0` | — | [method.md](../FUN_00706ba0_0x706ba0/method.md) | No |
| `FUN_00707b40` | `0x707b40` | — | [method.md](../FUN_00707b40_0x707b40/method.md) | No |
| `FUN_005df560` | `0x5df560` | — | [method.md](../FUN_005df560_0x5df560/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_0072c950` | `0x72c950` | — | [method.md](../FUN_0072c950_0x72c950/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007f22c0` | `0x7f22c0` | — | [method.md](../FUN_007f22c0_0x7f22c0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0049eb00` | `0x49eb00` | — | [method.md](../FUN_0049eb00_0x49eb00/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004c7170` | `0x4c7170` | — | [method.md](../FUN_004c7170_0x4c7170/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_005f02c0` | `0x5f02c0` | — | [method.md](../FUN_005f02c0_0x5f02c0/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| float10 | float10 | — |
| byte | byte | — |
| short * | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e65af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 1 | `0x5e65af` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5e65af` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5e65af` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5e65af` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e65af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5e65af` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5e65af` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5e65af` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5e65af` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5e65af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5e65af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5e65af` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5e65af` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5e65af` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5e65af` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5e65af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5e65af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5e65b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5e65c1` | **CBRANCH** | `` | `(ram, 0x5e65d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5e65c4` | **CALL** | `` | `(ram, 0x601070, 8)` | Direct function call |
| 35 | `0x5e65c4` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5e65c4` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5e65c4` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e65c4` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5e65c4` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5e65c4` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5e65c4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5e65c4` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000fbe, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5e65c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5e65c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5e65c4` | **COPY** | `(unique, 0x10000fbe, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5e65cb` | **CALL** | `` | `(ram, 0x68a8e0, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 69 | `0x5e65cb` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5e65cb` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5e65cb` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e65cb` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e65cb` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e65cb` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5e65cb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5e65cb` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5e65cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5e65cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5e65d0` | **BRANCH** | `` | `(ram, 0x5e65ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x5e65d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 102 | `0x5e65d2` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e65d2` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e65d2` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e65d2` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5e65d2` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5e65d2` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e65d2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e65d2` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5e65d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5e65d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x5e65d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x5e65d9` | **CBRANCH** | `` | `(ram, 0x5e65f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5e65e2` | **CALL** | `` | `(ram, 0x601110, 8)` | Direct function call |
| 136 | `0x5e65e2` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5e65e2` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5e65e2` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5e65e2` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5e65e2` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5e65e2` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5e65e2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5e65e2` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000fba, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e65e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e65e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e65e2` | **COPY** | `(unique, 0x10000fba, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5e65e9` | **CALL** | `` | `(ram, 0x67b720, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 170 | `0x5e65e9` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5e65e9` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5e65e9` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e65e9` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5e65e9` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5e65e9` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5e65e9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5e65e9` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5e65e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5e65e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x5e65ee` | **INT_ADD** | `(unique, 0x10000fea, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 202 | `0x5e65ee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x5e65ee` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 204 | `0x5e65ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 205 | `0x5e65ee` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (ram, 0x8d1378, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5e65ee` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (ram, 0x8d137c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5e65ee` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (ram, 0x8d1380, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5e65ee` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (ram, 0xb6f180, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5e65ee` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5e65ee` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5e65ee` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5e65ee` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5e65ee` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5e65ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5e65ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (ram, 0x8d1378, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (ram, 0x8d137c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (ram, 0x8d1380, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (ram, 0xb6f180, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5e65f4` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5e65f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x5e65fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601150, 8)` | Direct function call |
| 284 | `0x5e65fa` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5e65fa` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5e65fa` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5e65fa` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5e65fa` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5e65fa` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5e65fa` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5e65fa` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5e65fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5e65fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x5e65ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x5e6601` | **CBRANCH** | `` | `(ram, 0x5e661e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x5e660a` | **CALL** | `` | `(ram, 0x601150, 8)` | Direct function call |
| 318 | `0x5e660a` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5e660a` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5e660a` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5e660a` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5e660a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5e660a` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5e660a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5e660a` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5e660a` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5e660a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5e660a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5e660a` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5e660a` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5e660a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5e660a` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000fc2, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5e660a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5e660a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5e660a` | **COPY** | `(unique, 0x10000fc2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x5e6611` | **CALL** | `` | `(ram, 0x678e80, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 352 | `0x5e6611` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5e6611` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5e6611` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5e6611` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5e6611` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5e6611` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5e6611` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5e6611` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5e6611` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5e6611` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5e6611` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5e6611` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5e6611` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5e6611` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5e6611` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e6611` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5e6611` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x5e6616` | **INT_ADD** | `(unique, 0x10000ffa, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 384 | `0x5e6616` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x5e6616` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 386 | `0x5e6616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 387 | `0x5e6616` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5e6616` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5e6616` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5e6616` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5e6616` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5e6616` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5e6616` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5e6616` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5e6616` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5e6616` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e6616` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5e6616` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5e6616` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5e6616` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5e6616` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5e6616` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x5e661c` | **BRANCH** | `` | `(ram, 0x5e6658, 1)` | Unconditional jump to target address |
| | | | | | |
| 404 | `0x5e661e` | **INT_ADD** | `(unique, 0x10000fee, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 405 | `0x5e661e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x5e661e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x5e6624` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 408 | `0x5e6627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x5e6627` | **INT_AND** | `(unique, 0x100002e2, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 410 | `0x5e6629` | **CBRANCH** | `` | `(ram, 0x5e664d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x5e662b` | **INT_ADD** | `(unique, 0x10000ff2, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 412 | `0x5e662b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x5e662b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5e6631` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x5e6633` | **CBRANCH** | `` | `(ram, 0x5e6658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x5e6635` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x5e6638` | **CBRANCH** | `` | `(ram, 0x5e6658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5e663a` | **INT_ADD** | `(unique, 0x10000ff6, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 419 | `0x5e663a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x5e663a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x5e6640` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 422 | `0x5e664b` | **CBRANCH** | `` | `(ram, 0x5e6658, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x5e6653` | **CALL** | `` | `(ram, 0x5fe0e0, 8)` | Direct function call |
| 424 | `0x5e6653` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5e6653` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5e6653` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5e6653` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5e6653` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5e6653` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5e6653` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5e6653` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5e6653` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5e6653` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5e6653` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5e6653` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5e6653` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5e6653` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5e6653` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5e6653` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5e6653` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x5e6658` | **INT_ADD** | `(unique, 0x10000ffe, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 456 | `0x5e6658` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x5e6658` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x400, 4)` | Bitwise OR |
| 458 | `0x5e6658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 459 | `0x5e6658` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (ram, 0x8d1378, 4), (ram, 0x8d1378, 4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5e6658` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (ram, 0x8d137c, 4), (ram, 0x8d137c, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5e6658` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (ram, 0x8d1380, 4), (ram, 0x8d1380, 4...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5e6658` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5e6658` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5e6658` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (ram, 0xb6f180, 4), (ram, 0xb6f180, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5e6658` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5e6658` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5e6658` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5e6658` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5e6658` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5e6658` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5e6658` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5e6658` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5e6658` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5e6658` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5e6658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5e6658` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x5e6664` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| 507 | `0x5e6664` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5e6664` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5e6664` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5e6664` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5e6664` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5e6664` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5e6664` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5e6664` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5e6664` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5e6664` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5e6664` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5e6664` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5e6664` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5e6664` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5e6664` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5e6664` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5e6664` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x5e666e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb89, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 539 | `0x5e6670` | **CBRANCH** | `` | `(ram, 0x5e66d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x5e6672` | **INT_ADD** | `(unique, 0x10001002, 4)` | `(register, 0x4, 4), (const, 0x4f4, 4)` | Integer addition |
| 541 | `0x5e6672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 542 | `0x5e6672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x5e6678` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 544 | `0x5e667a` | **CBRANCH** | `` | `(ram, 0x5e66d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x5e667c` | **INT_ADD** | `(unique, 0x10001006, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 546 | `0x5e667c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 547 | `0x5e667c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x5e6682` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x5e6684` | **CBRANCH** | `` | `(ram, 0x5e66d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x5e6686` | **INT_ADD** | `(unique, 0x1000100a, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 551 | `0x5e6686` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x5e6686` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x5e6686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000100a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x5e668d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 555 | `0x5e6690` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 556 | `0x5e6690` | **INT_ADD** | `(unique, 0x1000100e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 557 | `0x5e6690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 558 | `0x5e6690` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 559 | `0x5e6690` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000100e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x5e6698` | **CBRANCH** | `` | `(ram, 0x5e66d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x5e66a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 562 | `0x5e66a0` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5e66a0` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5e66a0` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5e66a0` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5e66a0` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5e66a0` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5e66a0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5e66a0` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5e66a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5e66a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5e66a0` | **COPY** | `(unique, 0x10000ec6, 4)` | `(const, 0x86c34c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x5e66a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 595 | `0x5e66aa` | **CBRANCH** | `` | `(ram, 0x5e66d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x5e66ac` | **INT_ADD** | `(unique, 0x10001012, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 597 | `0x5e66ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 598 | `0x5e66ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x5e66b8` | **INT_ADD** | `(unique, 0x10001016, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 600 | `0x5e66b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x5e66b8` | **FLOAT_MULT** | `(unique, 0x10000cf6, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 602 | `0x5e66b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x5e66be` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 604 | `0x5e66c1` | **FLOAT_MULT** | `(unique, 0x10000cfa, 4)` | `(unique, 0x10000cf6, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 605 | `0x5e66d0` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (register, 0x0, 4), (unique, 0x10000e...` | Direct function call |
| 606 | `0x5e66d0` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5e66d0` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5e66d0` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5e66d0` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5e66d0` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5e66d0` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e66d0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5e66d0` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5e66d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5e66d0` | **PTRSUB** | `(unique, 0x10000eca, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x5e66d8` | **INT_ADD** | `(unique, 0x1000101a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 639 | `0x5e66d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (ram, 0x8d1378, 4), (ram, 0x8d1378, 4...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (ram, 0x8d137c, 4), (ram, 0x8d137c, 4...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (ram, 0x8d1380, 4), (ram, 0x8d1380, 4...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (ram, 0xb6f180, 4), (ram, 0xb6f180, 4...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5e66d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x5e66db` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 673 | `0x5e66dd` | **CBRANCH** | `` | `(ram, 0x5e6908, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x5e66e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7c4e8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 675 | `0x5e66eb` | **CBRANCH** | `` | `(ram, 0x5e6908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x5e66f1` | **INT_ADD** | `(unique, 0x1000101e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 677 | `0x5e66f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 678 | `0x5e66f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000101e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x5e66f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x5e66f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000328, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 681 | `0x5e66f9` | **INT_AND** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 682 | `0x5e6702` | **COPY** | `(unique, 0x10000eb6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x5e6707` | **COPY** | `(unique, 0x10000eb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x5e670f` | **CBRANCH** | `` | `(ram, 0x5e6744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x5e6716` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c0, 4)` | Direct function call |
| 686 | `0x5e6716` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5e6716` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5e6716` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5e6716` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5e6716` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5e6716` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5e6716` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5e6716` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5e6716` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5e6716` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5e6716` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5e6716` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5e6716` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5e6716` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5e6716` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5e6716` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5e6716` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x5e671b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 718 | `0x5e671d` | **CBRANCH** | `` | `(ram, 0x5e6726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x5e671f` | **COPY** | `(unique, 0x10000eba, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x5e6724` | **BRANCH** | `` | `(ram, 0x5e6759, 1)` | Unconditional jump to target address |
| | | | | | |
| 721 | `0x5e6734` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2bf, 4)` | Direct function call |
| 722 | `0x5e6734` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5e6734` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5e6734` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5e6734` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5e6734` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5e6734` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5e6734` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5e6734` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5e6734` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5e6734` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5e6734` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5e6734` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5e6734` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5e6734` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5e6734` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5e6734` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5e6734` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x5e6739` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 754 | `0x5e673b` | **CBRANCH** | `` | `(ram, 0x5e6759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x5e673d` | **COPY** | `(unique, 0x10000eb8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x5e6742` | **BRANCH** | `` | `(ram, 0x5e6759, 1)` | Unconditional jump to target address |
| | | | | | |
| 757 | `0x5e6749` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2bd, 4)` | Direct function call |
| 758 | `0x5e6749` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5e6749` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5e6749` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5e6749` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5e6749` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5e6749` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5e6749` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5e6749` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5e6749` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5e6749` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5e6749` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5e6749` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5e6749` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5e6749` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5e6749` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5e6749` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5e6749` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x5e6750` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 790 | `0x5e6752` | **CBRANCH** | `` | `(ram, 0x5e6759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x5e6754` | **COPY** | `(unique, 0x10000eb5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x5e6759` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (ram, 0x8d1378, 4), (ram, 0x8d1378, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (ram, 0x8d137c, 4), (ram, 0x8d137c, 4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (ram, 0x8d1380, 4), (ram, 0x8d1380, 4...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4), (ram, 0x8d21f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (ram, 0xb6f180, 4), (ram, 0xb6f180, 4...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x5e6759` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x5e6759` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x5e6759` | **MULTIEQUAL** | `(unique, 0x10000eb4, 1)` | `(unique, 0x10000eb6, 1), (unique, 0x10000eb6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x5e6759` | **MULTIEQUAL** | `(unique, 0x10000eb7, 1)` | `(unique, 0x10000eba, 1), (unique, 0x10000eb9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 826 | `0x5e675e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 827 | `0x5e675e` | **INDIRECT** | `(ram, 0x8d1378, 4)` | `(ram, 0x8d1378, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5e675e` | **INDIRECT** | `(ram, 0x8d137c, 4)` | `(ram, 0x8d137c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5e675e` | **INDIRECT** | `(ram, 0x8d1380, 4)` | `(ram, 0x8d1380, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5e675e` | **INDIRECT** | `(ram, 0x8d21f0, 4)` | `(ram, 0x8d21f0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5e675e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5e675e` | **INDIRECT** | `(ram, 0xb6f180, 4)` | `(ram, 0xb6f180, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5e675e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5e675e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5e675e` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5e675e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5e675e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5e675e` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5e675e` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5e675e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5e675e` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5e675e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5e675e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5e675e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)