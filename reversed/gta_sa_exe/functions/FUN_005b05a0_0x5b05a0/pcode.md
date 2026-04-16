_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b05a0`

> **Function:** `FUN_005b05a0` | **Entry:** `0x5b05a0` | **Total ops:** 1012

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_005afa50` | `0x5afa50` | — | [method.md](../FUN_005afa50_0x5afa50/method.md) | No |
| `FUN_00507e30` | `0x507e30` | — | [method.md](../FUN_00507e30_0x507e30/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_0050bf90` | `0x50bf90` | — | [method.md](../FUN_0050bf90_0x50bf90/method.md) | No |
| `FUN_007204c0` | `0x7204c0` | — | [method.md](../FUN_007204c0_0x7204c0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00561fe0` | `0x561fe0` | — | [method.md](../FUN_00561fe0_0x561fe0/method.md) | No |
| `FUN_0060a530` | `0x60a530` | — | [method.md](../FUN_0060a530_0x60a530/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e870` | `0x56e870` | — | [method.md](../FUN_0056e870_0x56e870/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_005324a0` | `0x5324a0` | — | [method.md](../FUN_005324a0_0x5324a0/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_00401ed9` | `0x401ed9` | — | [method.md](../FUN_00401ed9_0x401ed9/method.md) | No |
| `FUN_005afbc0` | `0x5afbc0` | — | [method.md](../FUN_005afbc0_0x5afbc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b05a6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b05a8` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x83d45b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b05b3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b05b3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b05d1` | **COPY** | `(stack, 0xfffffffffffffac4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b05d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100001aa, 4), (unique, 0x1...` | Direct function call |
| 6 | `0x5b05d5` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b05d5` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b05d5` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b05d5` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b05d5` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b05d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b05d5` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b05d5` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b05d5` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b05d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b05d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b05d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b05d5` | **COPY** | `(unique, 0x1000018a, 4)` | `(const, 0x8689b4, 4)` | Direct copy/assignment of a value |
| 33 | `0x5b05d5` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b05d5` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5b05dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5b05df` | **CBRANCH** | `` | `(ram, 0x5b0601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5b05e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5afa50, 8), (unique, 0x100001a6, 4)` | Direct function call |
| 38 | `0x5b05e6` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b05e6` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b05e6` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b05e6` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b05e6` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b05e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b05e6` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b05e6` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b05e6` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b05e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b05e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b05e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b05e6` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x5b05ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 66 | `0x5b05ee` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x5b05f2` | **CBRANCH** | `` | `(ram, 0x5b0601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5b05fc` | **CALL** | `` | `(ram, 0x507e30, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x5b05fc` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b05fc` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b05fc` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b05fc` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b05fc` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b05fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b05fc` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b05fc` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b05fc` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b05fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b05fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b05fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5b0601` | **COPY** | `(register, 0x18, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 96 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5b0601` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5b0601` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (stack, 0xfffffffffffffab...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5b0601` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5b0601` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5b0601` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5b0601` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5b0601` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x5b0606` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e6440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5b060b` | **BRANCH** | `` | `(ram, 0x5b0610, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x5b0610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 125 | `0x5b0610` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b0610` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5b0610` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5b0610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (stack, 0xfffffffffffffab...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5b0610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5b0610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5b0610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5b0610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5b0610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5b0610` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b0610` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000196, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x5b0617` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x5b0617` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x5b0617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5b061b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 159 | `0x5b061b` | **CBRANCH** | `` | `(ram, 0x5b0642, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5b061d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 161 | `0x5b061d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x5b0620` | **CBRANCH** | `` | `(ram, 0x5b062b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x5b0623` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 164 | `0x5b0623` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b0623` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b0623` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b0623` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b0623` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b0623` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b0623` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b0623` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b0623` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b0623` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b0623` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b0623` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x5b062b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 191 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5b062b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5b062b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (stack, 0xfffffffffffffab...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5b062b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5b062b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5b062b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5b062b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5b062b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5b062b` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x5b062b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x5b0637` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000192, 4)` | Direct function call |
| 220 | `0x5b0637` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b0637` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b0637` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b0637` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b0637` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b0637` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b0637` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b0637` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b0637` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b0637` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b0637` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b0637` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b0637` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0x868a4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x5b063f` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 248 | `0x5b063f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 249 | `0x5b063f` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b063f` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b063f` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b063f` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b063f` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b063f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b063f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x5b0642` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5b0642` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5b0642` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (stack, 0xfffffffffffffab...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5b0642` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5b0642` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (stack, 0xfffffffffffffac...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5b0642` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5b0642` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5b0642` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x5b0645` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 298 | `0x5b064c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001f4, 4), (const, 0x8e65bd, 4)` | Signed integer less-than (<) |
| 299 | `0x5b064c` | **CBRANCH** | `` | `(ram, 0x5b0610, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5b064c` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5b0659` | **COPY** | `(ram, 0xbc4000, 4)` | `(ram, 0xb79e44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x5b065e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7c484, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x5b066c` | **COPY** | `(ram, 0xbc1d68, 4)` | `(ram, 0x8a5b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x5b0671` | **COPY** | `(stack, 0xfffffffffffffabc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x5b0683` | **COPY** | `(ram, 0xbc1d6c, 4)` | `(ram, 0x8d2530, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5b0689` | **COPY** | `(stack, 0xfffffffffffffab4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5b0695` | **COPY** | `(stack, 0xfffffffffffffab8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x5b06a1` | **COPY** | `(ram, 0xbc403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5b06a6` | **COPY** | `(ram, 0xbc4034, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x5b06ac` | **COPY** | `(ram, 0xbc4038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x5b06b2` | **COPY** | `(ram, 0xbc3fec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x5b06b8` | **COPY** | `(ram, 0xbc3ff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x5b06be` | **COPY** | `(ram, 0xbc3fe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x5b06c4` | **COPY** | `(ram, 0xbc3ff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x5b06ca` | **COPY** | `(ram, 0xbc2a30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5b06d0` | **COPY** | `(ram, 0xbc3ff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x5b06d6` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x5b06dc` | **COPY** | `(ram, 0xbc1cf8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x5b06e3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xbc2cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x5b06e8` | **BRANCH** | `` | `(ram, 0x5b06f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x5b06f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 322 | `0x5b06f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b06f0` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5b06f0` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5b06f0` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5b06f0` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(register, 0x206, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5b06f0` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5b06f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b06f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x5b06f3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x5b06fb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001f8, 4), (const, 0xbc2dc0, 4)` | Signed integer less-than (<) |
| 365 | `0x5b06fb` | **CBRANCH** | `` | `(ram, 0x5b06f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 366 | `0x5b06fb` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x5b06ff` | **COPY** | `(register, 0x4, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x5b0704` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbc31c0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x5b0704` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x5b0709` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 371 | `0x5b0709` | **CBRANCH** | `` | `(ram, 0x5b070b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 372 | `0x5b0709` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 373 | `0x5b0709` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x5b0709` | **BRANCH** | `` | `(ram, 0x5b0709, 1)` | Unconditional jump to target address |
| 375 | `0x5b0709` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5b0709` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5b0709` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5b0709` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5b0709` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5b0709` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5b0709` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5b0709` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5b0709` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5b0709` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x5b0709` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5b0715` | **CALL** | `` | `(ram, 0x50bf90, 8), (const, 0x3dcccccd, 4)` | Direct function call |
| 420 | `0x5b0715` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5b0715` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5b0715` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5b0715` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5b0715` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5b0715` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b0715` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b0715` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x5b071b` | **CALL** | `` | `(ram, 0x7204c0, 8), (const, 0x0, 4)` | Direct function call |
| 450 | `0x5b071b` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b071b` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b071b` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b071b` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5b071b` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5b071b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5b071b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5b071b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x5b0722` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 480 | `0x5b0722` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5b0722` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5b0722` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5b0722` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b0722` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b0722` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b0722` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b0722` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x5b074f` | **CALL** | `` | `(ram, 0x561fe0, 8)` | Direct function call |
| 510 | `0x5b074f` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b074f` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b074f` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b074f` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b074f` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b074f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b074f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b074f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x5b0754` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 540 | `0x5b0754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x5b0754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x5b0757` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 543 | `0x5b075f` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 544 | `0x5b075f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 545 | `0x5b075f` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5b075f` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5b075f` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5b075f` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b075f` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5b075f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b075f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x5b0762` | **CALL** | `` | `(ram, 0x60a530, 8)` | Direct function call |
| 567 | `0x5b0762` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5b0762` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5b0762` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5b0762` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b0762` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b0762` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b0762` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5b0762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x5b0768` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 597 | `0x5b0768` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b0768` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b0768` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5b0768` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5b0768` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5b0768` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5b0768` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5b0768` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x5b076d` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 627 | `0x5b076d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 628 | `0x5b076d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 629 | `0x5b076d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 630 | `0x5b076d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5b076d` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5b076d` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5b076d` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5b076d` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5b076d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5b076d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x5b0780` | **CALL** | `` | `(ram, 0x56e870, 8), (const, 0x1, 4), (const, 0x461c4000, 4)` | Direct function call |
| 652 | `0x5b0780` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5b0780` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5b0780` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5b0780` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b0780` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b0780` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5b0780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5b0780` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x5b0794` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000019e, 4), (unique, 0x1...` | Direct function call |
| 682 | `0x5b0794` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5b0794` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5b0794` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5b0794` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5b0794` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5b0794` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5b0794` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5b0794` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5b0794` | **COPY** | `(unique, 0x1000018e, 4)` | `(const, 0x868a44, 4)` | Direct copy/assignment of a value |
| 712 | `0x5b0794` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 713 | `0x5b0794` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 714 | `0x5b079c` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(register, 0x10, 4), (const, 0xfffffab0, 4)` | Pointer subtraction or struct field offset access |
| 715 | `0x5b079c` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100001cb, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x5b07a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffab0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 717 | `0x5b07b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5324a0, 8), (unique, 0x100001a2, 4), (unique, 0x7...` | Direct function call |
| 718 | `0x5b07b1` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5b07b1` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5b07b1` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5b07b1` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5b07b1` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5b07b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5b07b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5b07b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5b07b1` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 748 | `0x5b07b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 749 | `0x5b07b8` | **CBRANCH** | `` | `(ram, 0x5b108f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x5b07c2` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 751 | `0x5b07cd` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 752 | `0x5b07d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| 753 | `0x5b07d5` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5b07d5` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5b07d5` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5b07d5` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5b07d5` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5b07d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(register, 0x0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(register, 0x0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5b07d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5b07d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x5b07e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (un...` | Direct function call |
| 783 | `0x5b07e9` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5b07e9` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5b07e9` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5b07e9` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5b07e9` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5b07e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffb04, 4)` | `(unique, 0x100001e8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5b07e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5b07e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5b07e9` | **COPY** | `(unique, 0x10000186, 4)` | `(const, 0x85eeb0, 4)` | Direct copy/assignment of a value |
| 814 | `0x5b07e9` | **COPY** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x5b07f6` | **CALL** | `` | `(ram, 0x7ecd00, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 816 | `0x5b07f6` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5b07f6` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5b07f6` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5b07f6` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5b07f6` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5b07f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffac4, 4)` | `(stack, 0xfffffffffffffac4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffb04, 4)` | `(stack, 0xfffffffffffffb04, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5b07f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5b07f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 846 | `0x5b0802` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 847 | `0x5b0802` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5b0802` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5b0802` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5b0802` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5b0802` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5b0802` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5b0802` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 4)` | `(stack, 0xfffffffffffffab0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5b0802` | **INDIRECT** | `(stack, 0xfffffffffffffab4, 4)` | `(stack, 0xfffffffffffffab4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5b0802` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 4)` | `(stack, 0xfffffffffffffab8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5b0802` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5b0802` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 4)` | `(stack, 0xfffffffffffffac0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)