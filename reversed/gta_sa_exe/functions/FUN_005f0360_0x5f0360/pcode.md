_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005f0360`

> **Function:** `FUN_005f0360` | **Entry:** `0x5f0360` | **Total ops:** 4922

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_006aa200` | `0x6aa200` | — | [method.md](../FUN_006aa200_0x6aa200/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_0056d290` | `0x56d290` | — | [method.md](../FUN_0056d290_0x56d290/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| float * | float | — |
| char | char | — |
| byte | byte | — |
| float10 | float10 | — |
| uint | uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0360` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f0368` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83de00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5f036d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f036d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5f038a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 5 | `0x5f038a` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5f038a` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5f038a` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5f038a` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5f038a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5f038a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000bf4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5f038a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f038a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f038a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f038a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f038a` | **COPY** | `(unique, 0x10000bf4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5f038f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5f0391` | **CBRANCH** | `` | `(ram, 0x5f03c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5f039c` | **CALL** | `(unique, 0x10000c28, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 34 | `0x5f039c` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5f039c` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5f039c` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5f039c` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5f039c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5f039c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5f039c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5f039c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5f039c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5f039c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5f039c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5f03a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x5f03a5` | **INT_ADD** | `(unique, 0x10000c2c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x5f03a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5f03a5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x5f03a5` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5f03a5` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5f03a5` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5f03a5` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5f03a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5f03a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5f03a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5f03a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5f03a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5f03a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5f03a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5f03a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x5f03ad` | **CBRANCH** | `` | `(ram, 0x5f12d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5f03b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x5f03b8` | **CBRANCH** | `` | `(ram, 0x5f12d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5f03be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xda, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x5f03c3` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5f03c9` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 97 | `0x5f03c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x5f03c9` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5f03c9` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5f03c9` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5f03c9` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5f03c9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5f03c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5f03c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5f03c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5f03cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x5f03d8` | **CBRANCH** | `` | `(ram, 0x5f0403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5f03da` | **INT_ADD** | `(unique, 0x10000c40, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 127 | `0x5f03da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x5f03da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5f03dd` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 130 | `0x5f03e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x5f03e3` | **CBRANCH** | `` | `(ram, 0x5f0403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5f03e5` | **INT_ADD** | `(unique, 0x10000c50, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 133 | `0x5f03e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x5f03e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 135 | `0x5f03e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5f03ec` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5f03f4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 138 | `0x5f03f4` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5f03f4` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5f03f4` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5f03f4` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5f03f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5f03f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5f03f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5f03f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5f03f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5f03f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x5f03f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x5f03fb` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x5f0403` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 166 | `0x5f0403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x5f0403` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5f0409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x5f040b` | **CBRANCH** | `` | `(ram, 0x5f042b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5f040d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x5f040f` | **CBRANCH** | `` | `(ram, 0x5f042b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x5f0411` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 173 | `0x5f0411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x5f0411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 175 | `0x5f0411` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5f0418` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5f041e` | **INT_ADD** | `(unique, 0x10000c4c, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 178 | `0x5f041e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x5f041e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 180 | `0x5f041e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5f0425` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5f042b` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5f042b` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5f042b` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5f042b` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5f042b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5f042b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5f042b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x5f0439` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x3ec, 4)` | Direct function call |
| 208 | `0x5f0439` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f0439` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5f0439` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5f0439` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5f0439` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5f0439` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5f0439` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5f0439` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5f0439` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5f0439` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x5f043e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x5f0440` | **CBRANCH** | `` | `(ram, 0x5f0478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x5f0442` | **INT_ADD** | `(unique, 0x10000c54, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 236 | `0x5f0442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x5f0442` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 238 | `0x5f0442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5f0445` | **CBRANCH** | `` | `(ram, 0x5f0478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5f0447` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 241 | `0x5f0447` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5f044a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x5f044c` | **INT_ADD** | `(unique, 0x10000c5c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 244 | `0x5f044c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x5f044c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5f044f` | **INT_ADD** | `(unique, 0x10000c60, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 247 | `0x5f044f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x5f044f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x5f0462` | **CALL** | `(unique, 0x10000c64, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 250 | `0x5f0462` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5f0462` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5f0462` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5f0462` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5f0462` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5f0462` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5f0462` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5f0462` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5f0462` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5f0462` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5f0462` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c64, 10)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5f0467` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3cb851ec, 4)` | P-code operation |
| 277 | `0x5f0467` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 278 | `0x5f0472` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x5f0478` | **INT_ADD** | `(unique, 0x10000c6e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 280 | `0x5f0478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x5f0478` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5f0478` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5f0478` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5f0478` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5f0478` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5f0478` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5f0478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5f0478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5f047b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x5f047d` | **INT_ADD** | `(unique, 0x10000c72, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 309 | `0x5f047d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x5f0480` | **CBRANCH** | `` | `(ram, 0x5f0485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x5f0482` | **INT_ADD** | `(unique, 0x10000c76, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 312 | `0x5f0482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5f0485` | **INT_ADD** | `(unique, 0x10000c7a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 314 | `0x5f0485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x5f0485` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5f0485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x5f0488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x5f048a` | **CBRANCH** | `` | `(ram, 0x5f0491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5f048c` | **INT_ADD** | `(unique, 0x10000c82, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 320 | `0x5f048c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x5f048f` | **BRANCH** | `` | `(ram, 0x5f0494, 1)` | Unconditional jump to target address |
| | | | | | |
| 322 | `0x5f0491` | **INT_ADD** | `(unique, 0x10000c7e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 323 | `0x5f0491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x5f0494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x5f0494` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5f0494` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x5f0497` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x5f049f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x5f049f` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 330 | `0x5f049f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x5f04a2` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x5f04aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x5f04aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x5f04ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5f04ad` | **FLOAT_SUB** | `(unique, 0x10000244, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 336 | `0x5f04ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x5f04b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 338 | `0x5f04b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 339 | `0x5f04b2` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 340 | `0x5f04cf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x41400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 341 | `0x5f04d2` | **CBRANCH** | `` | `(ram, 0x5f0e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x5f04da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 343 | `0x5f04da` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5f04da` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5f04da` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5f04da` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5f04da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5f04da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000258, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000244, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000228, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5f04da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5f04da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5f04da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5f04da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x5f04df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 374 | `0x5f04e1` | **CBRANCH** | `` | `(ram, 0x5f0e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x5f04eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 376 | `0x5f04eb` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5f04eb` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5f04eb` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5f04eb` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5f04eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5f04eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5f04eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5f04eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5f04eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5f04eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x5f04f0` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 404 | `0x5f04f0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 405 | `0x5f04fa` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5f0502` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 407 | `0x5f0502` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5f0502` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5f0502` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5f0502` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5f0502` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5f0502` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(register, 0x0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5f0502` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5f0502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5f0502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5f0502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x5f050a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x5f050c` | **CBRANCH** | `` | `(ram, 0x5f0595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x5f051b` | **INT_ADD** | `(unique, 0x10000d02, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 439 | `0x5f051b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x5f051b` | **FLOAT_DIV** | `(unique, 0x10000288, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 441 | `0x5f051b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x5f0527` | **CALL** | `(unique, 0x10000d06, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 443 | `0x5f0527` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5f0527` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5f0527` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5f0527` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5f0527` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5f0527` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000288, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5f0527` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5f0527` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5f0527` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5f0527` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5f0527` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d06, 10)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x5f052c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff44, 4)` | P-code operation |
| 474 | `0x5f052c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x5f0530` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x48435000, 4)` | P-code operation |
| 476 | `0x5f0530` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x5f0536` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x42a00000, 4)` | P-code operation |
| 478 | `0x5f0536` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 479 | `0x5f053c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x437a0000, 4)` | P-code operation |
| | | | | | |
| 480 | `0x5f0544` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 481 | `0x5f0547` | **CBRANCH** | `` | `(ram, 0x5f0551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x5f0553` | **CALL** | `` | `(ram, 0x4082c0, 8)` | Direct function call |
| 483 | `0x5f0553` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5f0553` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5f0553` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5f0553` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5f0553` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5f0553` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5f0553` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5f0553` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5f0553` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5f0553` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x5f0568` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 513 | `0x5f0568` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5f0568` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5f0568` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5f0568` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5f0568` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5f0568` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5f0568` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5f0568` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5f0568` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5f0568` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5f0568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5f0568` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5f0568` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5f0568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5f0568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5f0568` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5f0568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x5f056d` | **INT_ZEXT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 572 | `0x5f0571` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 573 | `0x5f057a` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x10000d10, 4)` | Sign-extend integer to a larger bit-width |
| 574 | `0x5f057a` | **INT_DIV** | `(unique, 0x77400, 8)` | `(const, 0x9c40, 8), (unique, 0x10000d14, 8)` | Unsigned integer division |
| 575 | `0x5f057a` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 576 | `0x5f057a` | **CAST** | `(unique, 0x10000d10, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 577 | `0x5f057a` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x5f0580` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x5f0586` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 580 | `0x5f0586` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5f0586` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5f0586` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5f0586` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5f0586` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5f0586` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5f0586` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5f0586` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5f0586` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5f0586` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x5f0590` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffff10, 4), (stac...` | Direct function call |
| 613 | `0x5f0590` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5f0590` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5f0590` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5f0590` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5f0590` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5f0590` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5f0590` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5f0590` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5f0590` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5f0590` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x5f0595` | **INT_ADD** | `(unique, 0x10000d1c, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 643 | `0x5f0595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 644 | `0x5f0595` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5f0595` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5f0595` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5f0595` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5f0595` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5f0595` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5f0595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5f0595` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x5f059b` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 675 | `0x5f059e` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 676 | `0x5f059e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 677 | `0x5f059e` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5f059e` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5f059e` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5f059e` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5f059e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5f059e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5f059e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x5f05a4` | **INT_ADD** | `(unique, 0x10000d24, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 685 | `0x5f05a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x5f05a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x5f05a7` | **FLOAT_NEG** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 688 | `0x5f05a9` | **INT_ADD** | `(unique, 0x10000d28, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 689 | `0x5f05a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x5f05ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 691 | `0x5f05ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x5f05b2` | **FLOAT_NEG** | `(unique, 0x100002d4, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 693 | `0x5f05bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 694 | `0x5f05bf` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5f05bf` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5f05bf` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5f05bf` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5f05bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5f05bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002d4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002c4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5f05bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5f05bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5f05bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5f05bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 725 | `0x5f05ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 726 | `0x5f05ca` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5f05ca` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5f05ca` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5f05ca` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5f05ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5f05ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5f05ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5f05ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5f05ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5f05ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 758 | `0x5f05d3` | **INT_ADD** | `(unique, 0x10000d2c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 759 | `0x5f05d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x5f05d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x5f05d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x5f05d6` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 763 | `0x5f05d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 764 | `0x5f05d9` | **INT_ADD** | `(unique, 0x10000d30, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 765 | `0x5f05d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x5f05d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x5f05e0` | **INT_ADD** | `(unique, 0x10000d34, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 768 | `0x5f05e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 769 | `0x5f05e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x5f05e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 771 | `0x5f05e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x5f05e9` | **FLOAT_MULT** | `(unique, 0x10000310, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 773 | `0x5f05e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x5f05f0` | **FLOAT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000310, 4), (unique, 0x100002e8, 4)` | Floating-point addition |
| | | | | | |
| 775 | `0x5f05f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 776 | `0x5f05f6` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 777 | `0x5f05f9` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000304, 4), (unique, 0x100002f0, 4)` | Floating-point addition |
| | | | | | |
| 778 | `0x5f0603` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x5f0603` | **FLOAT_MULT** | `(unique, 0x10000328, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 780 | `0x5f0603` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x5f060a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x5f060a` | **FLOAT_MULT** | `(unique, 0x10000350, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 783 | `0x5f060a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 784 | `0x5f060d` | **FLOAT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000328, 4)` | Floating-point addition |
| | | | | | |
| 785 | `0x5f0613` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x5f0613` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 787 | `0x5f0613` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x5f0616` | **FLOAT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000330, 4)` | Floating-point addition |
| | | | | | |
| 789 | `0x5f061c` | **CBRANCH** | `` | `(ram, 0x5f062e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x5f0624` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 791 | `0x5f0629` | **BRANCH** | `` | `(ram, 0x5f0b6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 792 | `0x5f062e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x5f0633` | **CALL** | `(unique, 0x10000d38, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 794 | `0x5f0633` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5f0633` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5f0633` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5f0633` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5f0633` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5f0633` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5f0633` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5f0633` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5f0633` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)