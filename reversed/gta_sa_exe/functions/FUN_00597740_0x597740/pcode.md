_Part 1 of 8_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00597740`

> **Function:** `FUN_00597740` | **Entry:** `0x597740` | **Total ops:** 7292

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `FUN_00593340` | `0x593340` | — | [method.md](../FUN_00593340_0x593340/method.md) | No |
| `FUN_00597240` | `0x597240` | — | [method.md](../FUN_00597240_0x597240/method.md) | No |
| `FUN_005917c0` | `0x5917c0` | — | [method.md](../FUN_005917c0_0x5917c0/method.md) | No |
| `FUN_00591d20` | `0x591d20` | — | [method.md](../FUN_00591d20_0x591d20/method.md) | No |
| `FUN_00591220` | `0x591220` | — | [method.md](../FUN_00591220_0x591220/method.md) | No |
| `FUN_00593120` | `0x593120` | — | [method.md](../FUN_00593120_0x593120/method.md) | No |
| `FUN_005975c0` | `0x5975c0` | — | [method.md](../FUN_005975c0_0x5975c0/method.md) | No |
| `FUN_005974e0` | `0x5974e0` | — | [method.md](../FUN_005974e0_0x5974e0/method.md) | No |
| `FUN_00597430` | `0x597430` | — | [method.md](../FUN_00597430_0x597430/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00591c50` | `0x591c50` | — | [method.md](../FUN_00591c50_0x591c50/method.md) | No |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_005934e0` | `0x5934e0` | — | [method.md](../FUN_005934e0_0x5934e0/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |
| `FUN_005918e0` | `0x5918e0` | — | [method.md](../FUN_005918e0_0x5918e0/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| undefined4[3] | undefined4[3 | — |
| uint[32] | uint[32 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597749` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x597749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x597749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59774c` | **INT_ADD** | `(unique, 0x10000a22, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x59774c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59774c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x59774c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x597750` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 8 | `0x597750` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x597750` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x597750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x597754` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 12 | `0x597754` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x597754` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x597754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x597758` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x59775a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x59775c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x59775e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 19 | `0x597760` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x597762` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x597764` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x597766` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x597766` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59776e` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x597773, 4)` | Direct copy/assignment of a value |
| 25 | `0x59776e` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 26 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x59776e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x59776e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x597773` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x597773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x597773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x597776` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 51 | `0x597776` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x597776` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x597776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x59777a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x59777c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x59777e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x597780` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x597782` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x597784` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 60 | `0x597784` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x59778a` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x59778f, 4)` | Direct copy/assignment of a value |
| 62 | `0x59778a` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 63 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x59778a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59778a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x59778f` | **INT_ADD** | `(unique, 0x10000a3e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x59778f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x59778f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x597792` | **INT_ADD** | `(unique, 0x10000a42, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 88 | `0x597792` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x597792` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 90 | `0x597792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x597796` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x597798` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x59779a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x59779c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x59779e` | **INT_ADD** | `(unique, 0x10000a46, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x59779e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x59779f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5977a4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x5977a9, 4)` | Direct copy/assignment of a value |
| 99 | `0x5977a4` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 100 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5977a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5977a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5977a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x5977ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5977b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x5977b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x5977bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x5977c2` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5977c4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5977c6` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5977c8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5977ca` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5977cc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5977ce` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5977d2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5977da` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x5977df, 4)` | Direct copy/assignment of a value |
| 135 | `0x5977da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x593340, 8)` | Direct function call |
| 136 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5977da` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x7600, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x7600, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5977da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x5977df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x5977e1` | **CBRANCH** | `` | `(ram, 0x597803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5977ef` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5977f1` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000a4a, 4)` | Direct copy/assignment of a value |
| 168 | `0x5977f1` | **CAST** | `(unique, 0x10000a4a, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5977f2` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000a4e, 4)` | Direct copy/assignment of a value |
| 170 | `0x5977f2` | **CAST** | `(unique, 0x10000a4e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5977f3` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000a52, 4)` | Direct copy/assignment of a value |
| 172 | `0x5977f3` | **CAST** | `(unique, 0x10000a52, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5977f6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5977fb, 4)` | Direct copy/assignment of a value |
| 174 | `0x5977f6` | **CALL** | `` | `(ram, 0x597240, 8)` | Direct function call |
| 175 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5977f6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5977f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x5977ff` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x597803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x597803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x597807` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x597809` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x59780b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x59780d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000a56, 4)` | Direct copy/assignment of a value |
| 227 | `0x59780d` | **CAST** | `(unique, 0x10000a56, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x597810` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x597815, 4)` | Direct copy/assignment of a value |
| 229 | `0x597810` | **CALL** | `` | `(ram, 0x5917c0, 8)` | Direct function call |
| 230 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x597810` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x597810` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x597815` | **INT_ADD** | `(unique, 0x10000a5a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x597815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x597815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x597818` | **INT_ADD** | `(unique, 0x10000a5e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 259 | `0x597818` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x597818` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x597818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x59781c` | **INT_ADD** | `(unique, 0x10000a62, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 263 | `0x59781c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x59781c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x59781c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x597820` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 267 | `0x597823` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x597828` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 269 | `0x59782d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 270 | `0x59782d` | **CBRANCH** | `` | `(ram, 0x597858, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x597830` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x597830` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x597830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x597830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x597832` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x597834` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x597836` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x59783c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x597841, 4)` | Direct copy/assignment of a value |
| 295 | `0x59783c` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 296 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x59783c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100009f6, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000a02, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x59783c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x59783c` | **COPY** | `(unique, 0x100009f6, 4)` | `(unique, 0x10000a66, 4)` | Direct copy/assignment of a value |
| 322 | `0x59783c` | **COPY** | `(unique, 0x10000a02, 4)` | `(unique, 0x10000a6a, 4)` | Direct copy/assignment of a value |
| 323 | `0x59783c` | **CAST** | `(unique, 0x10000a66, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 324 | `0x59783c` | **CAST** | `(unique, 0x10000a6a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x597841` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x597843` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x597845` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x597847` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x597849` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x59784e` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x597853, 4)` | Direct copy/assignment of a value |
| 331 | `0x59784e` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 332 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x59784e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100009fa, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x59784e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x59784e` | **COPY** | `(unique, 0x100009fa, 4)` | `(unique, 0x10000a6e, 4)` | Direct copy/assignment of a value |
| 358 | `0x59784e` | **CAST** | `(unique, 0x10000a6e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x597853` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 360 | `0x597856` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 361 | `0x597856` | **CBRANCH** | `` | `(ram, 0x597830, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x597858` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 363 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x597858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x597858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x59785f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 384 | `0x59785f` | **CBRANCH** | `` | `(ram, 0x597889, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x597861` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x597861` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x597861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x597861` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x597863` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x597865` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x597867` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x59786a` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x59786e` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x597873, 4)` | Direct copy/assignment of a value |
| 410 | `0x59786e` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 411 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x59786e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000a06, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x59786e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x59786e` | **COPY** | `(unique, 0x10000a06, 4)` | `(unique, 0x10000a72, 4)` | Direct copy/assignment of a value |
| 437 | `0x59786e` | **CAST** | `(unique, 0x10000a72, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x597873` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x597875` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x597877` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x597879` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x59787f` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x597884, 4)` | Direct copy/assignment of a value |
| 443 | `0x59787f` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 444 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x59787f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100009fe, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000a0a, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x59787f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x59787f` | **COPY** | `(unique, 0x100009fe, 4)` | `(unique, 0x10000a76, 4)` | Direct copy/assignment of a value |
| 470 | `0x59787f` | **COPY** | `(unique, 0x10000a0a, 4)` | `(unique, 0x10000a7a, 4)` | Direct copy/assignment of a value |
| 471 | `0x59787f` | **CAST** | `(unique, 0x10000a76, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 472 | `0x59787f` | **CAST** | `(unique, 0x10000a7a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x597884` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 474 | `0x597887` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 475 | `0x597887` | **CBRANCH** | `` | `(ram, 0x597861, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x597889` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 477 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x597889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x597889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x59788b` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x59788d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x59788f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x597893` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x597898, 4)` | Direct copy/assignment of a value |
| 501 | `0x597893` | **CALL** | `` | `(ram, 0x591d20, 8)` | Direct function call |
| 502 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x597893` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x597893` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x597898` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x59789a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x59789d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x5978a1` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978a6, 4)` | Direct copy/assignment of a value |
| 531 | `0x5978a1` | **CALL** | `` | `(ram, 0x591d20, 8)` | Direct function call |
| 532 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5978a1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000a16, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5978a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5978a1` | **COPY** | `(unique, 0x10000a16, 4)` | `(unique, 0x10000a7e, 4)` | Direct copy/assignment of a value |
| 558 | `0x5978a1` | **CAST** | `(unique, 0x10000a7e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x5978a6` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x5978a8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x5978aa` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x5978af` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978b4, 4)` | Direct copy/assignment of a value |
| 563 | `0x5978af` | **CALL** | `` | `(ram, 0x591d20, 8)` | Direct function call |
| 564 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5978af` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000a0e, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5978af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5978af` | **COPY** | `(unique, 0x10000a0e, 4)` | `(unique, 0x10000a82, 4)` | Direct copy/assignment of a value |
| 590 | `0x5978af` | **CAST** | `(unique, 0x10000a82, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x5978b4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x5978b6` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x5978bc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978c1, 4)` | Direct copy/assignment of a value |
| 594 | `0x5978bc` | **CALL** | `` | `(ram, 0x591d20, 8)` | Direct function call |
| 595 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5978bc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000a12, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000a1a, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5978bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5978bc` | **COPY** | `(unique, 0x10000a12, 4)` | `(unique, 0x10000a86, 4)` | Direct copy/assignment of a value |
| 621 | `0x5978bc` | **COPY** | `(unique, 0x10000a1a, 4)` | `(unique, 0x10000a8a, 4)` | Direct copy/assignment of a value |
| 622 | `0x5978bc` | **CAST** | `(unique, 0x10000a86, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 623 | `0x5978bc` | **CAST** | `(unique, 0x10000a8a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x5978c1` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x5978c3` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x5978c5` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x5978c7` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x5978cb` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978d0, 4)` | Direct copy/assignment of a value |
| 629 | `0x5978cb` | **CALL** | `` | `(ram, 0x5917c0, 8)` | Direct function call |
| 630 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5978cb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5978cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x5978d0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x5978d2` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x5978d4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x5978d6` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x5978da` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978df, 4)` | Direct copy/assignment of a value |
| 660 | `0x5978da` | **CALL** | `` | `(ram, 0x5917c0, 8)` | Direct function call |
| 661 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5978da` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5978da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x5978df` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x5978e1` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x5978e3` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x5978e5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x5978e9` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978ee, 4)` | Direct copy/assignment of a value |
| 691 | `0x5978e9` | **CALL** | `` | `(ram, 0x5917c0, 8)` | Direct function call |
| 692 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5978e9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5978e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x5978ee` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x5978f0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x5978f2` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x5978f4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 721 | `0x5978f8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5978fd, 4)` | Direct copy/assignment of a value |
| 722 | `0x5978f8` | **CALL** | `` | `(ram, 0x5917c0, 8)` | Direct function call |
| 723 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5978f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5978f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x5978fd` | **INT_ADD** | `(unique, 0x10000a8e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 749 | `0x5978fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x5978fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x597902` | **INT_ADD** | `(unique, 0x10000a92, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 752 | `0x597902` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x597902` | **INT_ZEXT** | `(unique, 0x10000a96, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 754 | `0x597902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a92, 4)` | Type cast without changing bit representation |
| 755 | `0x597902` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x597906` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x597908` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x59790f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x597914, 4)` | Direct copy/assignment of a value |
| 759 | `0x59790f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591220, 8)` | Direct function call |
| 760 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x59790f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x59790f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 785 | `0x597914` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x597916` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x597918` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x59791a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x59791c` | **PTRSUB** | `(unique, 0x10000a9a, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 790 | `0x59791c` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000a9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x597921` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 792 | `0x597926` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x597928` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x59792a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x59792c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x59792e` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x597930` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 798 | `0x597934` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_2.md)