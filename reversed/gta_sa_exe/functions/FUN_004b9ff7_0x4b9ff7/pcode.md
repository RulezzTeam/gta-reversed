_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004b9ff7`

> **Function:** `FUN_004b9ff7` | **Entry:** `0x4b9ff7` | **Total ops:** 1866

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004afc70` | `0x4afc70` | — | [method.md](../FUN_004afc70_0x4afc70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_004afcf0` | `0x4afcf0` | — | [method.md](../FUN_004afcf0_0x4afcf0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004b4aa0` | `0x4b4aa0` | — | [method.md](../FUN_004b4aa0_0x4b4aa0/method.md) | No |
| `FUN_004afe70` | `0x4afe70` | — | [method.md](../FUN_004afe70_0x4afe70/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_004b4ac0` | `0x4b4ac0` | — | [method.md](../FUN_004b4ac0_0x4b4ac0/method.md) | No |
| `FUN_004aff60` | `0x4aff60` | — | [method.md](../FUN_004aff60_0x4aff60/method.md) | No |
| `FUN_004b0020` | `0x4b0020` | — | [method.md](../FUN_004b0020_0x4b0020/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00678c80` | `0x678c80` | — | [method.md](../FUN_00678c80_0x678c80/method.md) | No |
| `FUN_00630040` | `0x630040` | — | [method.md](../FUN_00630040_0x630040/method.md) | No |
| `FUN_006786c0` | `0x6786c0` | — | [method.md](../FUN_006786c0_0x6786c0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_004ab650` | `0x4ab650` | — | [method.md](../FUN_004ab650_0x4ab650/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004b8300` | `0x4b8300` | — | [method.md](../FUN_004b8300_0x4b8300/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_004ad250` | `0x4ad250` | — | [method.md](../FUN_004ad250_0x4ad250/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ad330` | `0x4ad330` | — | [method.md](../FUN_004ad330_0x4ad330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| void * | void | — |
| uint * | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9ffd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4b9ffd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4ba015` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4ba017` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x4ba01c, 4)` | Direct copy/assignment of a value |
| 4 | `0x4ba017` | **CALL** | `` | `(ram, 0x4afc70, 8)` | Direct function call |
| 5 | `0x4ba017` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4ba017` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005ad, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4ba017` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4ba017` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ba017` | **COPY** | `(unique, 0x100005ad, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4ba023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x4ba02e` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x100005c1, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x4ba02e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4ba02e` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x4ba031, 4)` | Direct copy/assignment of a value |
| 29 | `0x4ba02e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x4ba02e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4ba02e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ba02e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4ba02e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4ba02e` | **CAST** | `(unique, 0x100005c1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 50 | `0x4ba02e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4ba031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4ba034` | **CBRANCH** | `` | `(ram, 0x4ba0d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4ba040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4ba040` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4ba043` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4ba045` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4ba047` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4ba058` | **CALL** | `` | `(ram, 0x4ad830, 8), (unique, 0x17200, 4), (ram, 0xb7cb84,...` | Direct function call |
| 59 | `0x4ba058` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4ba058` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4ba058` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4ba058` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x4ba05d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x4ba067` | **SUBPIECE** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x4ba067` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4ba06f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 82 | `0x4ba06f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4ba06f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4ba06f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4ba06f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4ba074` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4ba076` | **CBRANCH** | `` | `(ram, 0x4ba0be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4ba078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4ba078` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4ba07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4ba07b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x4ba08a` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 109 | `0x4ba08a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4ba08a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4ba08a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ba08a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x4ba08f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x4ba093` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x4ba0a0` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4ba0a8` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 133 | `0x4ba0a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4ba0a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4ba0a8` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x4ba0b1` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4ba0b9` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 155 | `0x4ba0b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4ba0b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4ba0b9` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x4ba0be` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4ba0be` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4ba0be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x4ba0c5` | **INT_LEFT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004d1, 4), (const, 0x8, 4)` | Left bit shift |
| 195 | `0x4ba0c5` | **INT_ZEXT** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffffe9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 196 | `0x4ba0cd` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 197 | `0x4ba0cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4ba0cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4ba0cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4ba0d2` | **BRANCH** | `` | `(ram, 0x4ba364, 1)` | Unconditional jump to target address |
| 217 | `0x4ba0d2` | **COPY** | `(unique, 0x100005a9, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x4ba0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x4ba0db` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x100005c9, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x4ba0db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4ba0db` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x4ba0de, 4)` | Direct copy/assignment of a value |
| 222 | `0x4ba0db` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 223 | `0x4ba0db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4ba0db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4ba0db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4ba0db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4ba0db` | **CAST** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 243 | `0x4ba0db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x4ba0de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x4ba0e1` | **CBRANCH** | `` | `(ram, 0x4ba205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4ba0e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x4ba0e9` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 248 | `0x4ba0e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x4ba0e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4ba0ef` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 251 | `0x4ba0ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x4ba0ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4ba0f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000621, 4)` | Load value from memory address |
| 254 | `0x4ba0f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4ba0f2` | **CAST** | `(unique, 0x10000621, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4ba0f5` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x4ba0fb` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 258 | `0x4ba0fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x4ba0fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x4ba100` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 261 | `0x4ba100` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x4ba100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x4ba103` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x4ba109` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x4ba10b` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x4ba11d` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x4ba11d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x4ba11d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x4ba120` | **CBRANCH** | `` | `(ram, 0x4ba15f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4ba122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x4ba122` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x4ba125` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x4ba12b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x4ba12b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x4ba12e` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x4ba134` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x4ba134` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x4ba137` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x4ba15d` | **BRANCH** | `` | `(ram, 0x4ba1bb, 1)` | Unconditional jump to target address |
| 280 | `0x4ba15d` | **COPY** | `(unique, 0x100005b5, 4)` | `(unique, 0x100001f3, 4)` | Direct copy/assignment of a value |
| 281 | `0x4ba15d` | **COPY** | `(unique, 0x100005b9, 4)` | `(unique, 0x100001df, 4)` | Direct copy/assignment of a value |
| 282 | `0x4ba15d` | **COPY** | `(unique, 0x100005bd, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x4ba15f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x4ba162` | **CBRANCH** | `` | `(ram, 0x4ba17a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x4ba164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x4ba16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4ba16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x4ba171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x4ba171` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x4ba178` | **BRANCH** | `` | `(ram, 0x4ba1bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x4ba17a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x4ba17d` | **CBRANCH** | `` | `(ram, 0x4ba198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x4ba17f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x4ba182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x4ba188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x4ba188` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x4ba18f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x4ba18f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x4ba196` | **BRANCH** | `` | `(ram, 0x4ba1bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x4ba199` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x4ba19d` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x4ba1a3` | **CALL** | `(unique, 0x10000631, 4)` | `(ram, 0x40fe90, 8)` | Direct function call |
| 303 | `0x4ba1a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4ba1a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x7600, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100001b7, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100001a3, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000187, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ba1a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ba1a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4ba1a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x4ba1ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x4ba1ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x4ba1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x4ba1b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x4ba1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x4ba1bf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4ba1bf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001b7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000187, 4), (unique, 0x10000187, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4ba1bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x4ba1bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x4ba1c2` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x4ba1c4` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x4ba1c6` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x4ba1ca` | **SUBPIECE** | `(stack, 0xffffffffffffff45, 3)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 347 | `0x4ba1ca` | **PIECE** | `(unique, 0x10000635, 4)` | `(stack, 0xffffffffffffff45, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 348 | `0x4ba1ca` | **CAST** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x4ba1d3` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 350 | `0x4ba1d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x4ba1d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4ba1e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x4ba1e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x4ba1f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4afcf0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 355 | `0x4ba1f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4ba1f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ba1f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x4ba1f8` | **SUBPIECE** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 375 | `0x4ba1f8` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4ba200` | **BRANCH** | `` | `(ram, 0x4ba342, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x4ba205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x4ba209` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(unique, 0x100005d1, 4), (const, 0x4, 4)` | Integer addition |
| 379 | `0x4ba209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x4ba209` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x4ba20c, 4)` | Direct copy/assignment of a value |
| 381 | `0x4ba209` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 382 | `0x4ba209` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4ba209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4ba209` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4ba209` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4ba209` | **CAST** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 402 | `0x4ba209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4ba20c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x4ba20f` | **CBRANCH** | `` | `(ram, 0x4ba221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x4ba211` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 406 | `0x4ba215` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x100005d9, 4), (const, 0x4, 4)` | Integer addition |
| 407 | `0x4ba215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x4ba215` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 409 | `0x4ba215` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4ba215` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ba215` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4ba215` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4ba215` | **CAST** | `(unique, 0x100005d9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 429 | `0x4ba215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x4ba218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x4ba21b` | **CBRANCH** | `` | `(ram, 0x4ba364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x4ba221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 433 | `0x4ba221` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4ba221` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4ba221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x4ba223` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 448 | `0x4ba223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x4ba223` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x4ba229` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 451 | `0x4ba229` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x4ba229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x4ba22c` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 454 | `0x4ba22c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4ba22f` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 456 | `0x4ba235` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 457 | `0x4ba235` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x4ba235` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x4ba238` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 460 | `0x4ba23e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x4ba240` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x4ba252` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 463 | `0x4ba252` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4ba252` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000281, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000026d, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000251, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4ba252` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4ba252` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x4ba270` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 481 | `0x4ba270` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4ba270` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4ba270` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4ba270` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x4ba275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 499 | `0x4ba279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x4ba27b` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x4ba27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x4ba27b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x4ba27e` | **CBRANCH** | `` | `(ram, 0x4ba2c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x4ba280` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x4ba280` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x4ba283` | **FLOAT_MULT** | `(unique, 0x10000609, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 507 | `0x4ba283` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x4ba289` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x4ba289` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x4ba28c` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x4ba292` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x4ba292` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x4ba295` | **FLOAT_MULT** | `(unique, 0x1000060d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 514 | `0x4ba295` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x4ba2bf` | **BRANCH** | `` | `(ram, 0x4ba30b, 1)` | Unconditional jump to target address |
| 516 | `0x4ba2bf` | **COPY** | `(unique, 0x100005b1, 4)` | `(unique, 0x10000611, 4)` | Direct copy/assignment of a value |
| 517 | `0x4ba2bf` | **CAST** | `(unique, 0x10000611, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x4ba2c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 519 | `0x4ba2c4` | **CBRANCH** | `` | `(ram, 0x4ba2f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x4ba2c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 521 | `0x4ba2c9` | **CBRANCH** | `` | `(ram, 0x4ba2e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x4ba2cb` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x4ba2ce` | **LOAD** | `(unique, 0x100005f5, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 524 | `0x4ba2ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x4ba2d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x4ba2d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x4ba2db` | **LOAD** | `(unique, 0x100005f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x4ba2db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x4ba2db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x4ba2e2` | **BRANCH** | `` | `(ram, 0x4ba30b, 1)` | Unconditional jump to target address |
| | | | | | |
| 531 | `0x4ba2e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x4ba2ef` | **CALL** | `(unique, 0x100005fd, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0xbf8000...` | Direct function call |
| 533 | `0x4ba2ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4ba2ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4ba2ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4ba2ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x4ba2f7` | **LOAD** | `(unique, 0x10000601, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 552 | `0x4ba2f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4ba2f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x4ba2f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x4ba2f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x4ba2f7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x4ba2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x4ba2fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x4ba304` | **LOAD** | `(unique, 0x10000605, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x4ba304` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x4ba304` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x4ba30b` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 576 | `0x4ba30b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 577 | `0x4ba30b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4ba30b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100002c5, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100002b1, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000295, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100005b1, 4), (stack, 0xffffffffffffff38, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4ba30b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4ba30b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x4ba323` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x4ba328` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x4ba335` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4afcf0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 600 | `0x4ba335` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4ba335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4ba335` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4ba335` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x4ba33a` | **SUBPIECE** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 620 | `0x4ba33a` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x4ba342` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x4ba342` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x4ba342` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x4ba342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x4ba347` | **CALL** | `` | `(ram, 0x4b4aa0, 8), (register, 0x0, 4)` | Direct function call |
| 643 | `0x4ba347` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4ba347` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4ba347` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4ba347` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x4ba353` | **INT_LEFT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004d5, 4), (const, 0x8, 4)` | Left bit shift |
| 664 | `0x4ba353` | **INT_ZEXT** | `(unique, 0x100004d5, 4)` | `(stack, 0xffffffffffffffe9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 665 | `0x4ba35b` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 666 | `0x4ba35b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4ba35b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4ba35b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4ba35b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x4ba360` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x4ba364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x4ba364` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100005a9, 4), (unique, 0x7600, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4ba364` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4ba364` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4ba364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4ba364` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x4ba367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 709 | `0x4ba369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x4ba369` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x4ba374` | **CBRANCH** | `` | `(ram, 0x4ba776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x4ba37a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 713 | `0x4ba37c` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(unique, 0x1000063d, 4), (const, 0x460, 4)` | Integer addition |
| 714 | `0x4ba37c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x4ba37c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 716 | `0x4ba37c` | **CAST** | `(unique, 0x1000063d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 717 | `0x4ba37c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x4ba382` | **CBRANCH** | `` | `(ram, 0x4ba3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x4ba384` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x10000645, 4), (const, 0x464, 4)` | Integer addition |
| 720 | `0x4ba384` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 721 | `0x4ba384` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 722 | `0x4ba384` | **CAST** | `(unique, 0x10000645, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 723 | `0x4ba384` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x4ba38a` | **CBRANCH** | `` | `(ram, 0x4ba3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x4ba38c` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x1000064d, 4), (const, 0x468, 4)` | Integer addition |
| 726 | `0x4ba38c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 727 | `0x4ba38c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 728 | `0x4ba38c` | **CAST** | `(unique, 0x1000064d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 729 | `0x4ba38c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x4ba392` | **CBRANCH** | `` | `(ram, 0x4ba3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x4ba394` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x10000655, 4), (const, 0x46c, 4)` | Integer addition |
| 732 | `0x4ba394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 733 | `0x4ba394` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 734 | `0x4ba394` | **CAST** | `(unique, 0x10000655, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 735 | `0x4ba394` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x4ba39a` | **CBRANCH** | `` | `(ram, 0x4ba776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x4ba3a8` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x10, 4), (unique, 0x17200, 4)` | Direct function call |
| 738 | `0x4ba3a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4ba3a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4ba3a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 757 | `0x4ba3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 758 | `0x4ba3b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b4ac0, 8), (unique, 0x17200, 4)` | Direct function call |
| 759 | `0x4ba3b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4ba3b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4ba3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)