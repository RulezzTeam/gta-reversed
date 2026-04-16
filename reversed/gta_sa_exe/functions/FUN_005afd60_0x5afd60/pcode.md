_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005afd60`

> **Function:** `FUN_005afd60` | **Entry:** `0x5afd60` | **Total ops:** 1934

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_0055fec0` | `0x55fec0` | — | [method.md](../FUN_0055fec0_0x55fec0/method.md) | No |
| `FUN_0055ff20` | `0x55ff20` | — | [method.md](../FUN_0055ff20_0x55ff20/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `FUN_0069dcd0` | `0x69dcd0` | — | [method.md](../FUN_0069dcd0_0x69dcd0/method.md) | No |
| `FUN_007204c0` | `0x7204c0` | — | [method.md](../FUN_007204c0_0x7204c0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d3ed0` | `0x4d3ed0` | — | [method.md](../FUN_004d3ed0_0x4d3ed0/method.md) | No |
| `FUN_004cdff0` | `0x4cdff0` | — | [method.md](../FUN_004cdff0_0x4cdff0/method.md) | No |
| `FUN_0050bab0` | `0x50bab0` | — | [method.md](../FUN_0050bab0_0x50bab0/method.md) | No |
| `FUN_0050c150` | `0x50c150` | — | [method.md](../FUN_0050c150_0x50c150/method.md) | No |
| `FUN_005b24a0` | `0x5b24a0` | — | [method.md](../FUN_005b24a0_0x5b24a0/method.md) | No |
| `thunk_FUN_0156cff0` | `0x4045e0` | — | [method.md](../thunk_FUN_0156cff0_0x4045e0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e870` | `0x56e870` | — | [method.md](../FUN_0056e870_0x56e870/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_00507080` | `0x507080` | — | [method.md](../FUN_00507080_0x507080/method.md) | No |
| `FUN_00506e90` | `0x506e90` | — | [method.md](../FUN_00506e90_0x506e90/method.md) | No |
| `FUN_004e3ec0` | `0x4e3ec0` | — | [method.md](../FUN_004e3ec0_0x4e3ec0/method.md) | No |
| `FUN_0050ae20` | `0x50ae20` | — | [method.md](../FUN_0050ae20_0x50ae20/method.md) | No |
| `FUN_0053c810` | `0x53c810` | — | [method.md](../FUN_0053c810_0x53c810/method.md) | No |
| `FUN_00541a70` | `0x541a70` | — | [method.md](../FUN_00541a70_0x541a70/method.md) | No |
| `thunk_FUN_015638d0` | `0x40d3d0` | — | [method.md](../thunk_FUN_015638d0_0x40d3d0/method.md) | No |
| `thunk_FUN_01566460` | `0x40a120` | — | [method.md](../thunk_FUN_01566460_0x40a120/method.md) | No |
| `FUN_00407f20` | `0x407f20` | — | [method.md](../FUN_00407f20_0x407f20/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `thunk_FUN_0156f2a0` | `0x470620` | — | [method.md](../thunk_FUN_0156f2a0_0x470620/method.md) | No |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040a560` | `0x40a560` | — | [method.md](../FUN_0040a560_0x40a560/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |
| `thunk_FUN_0156fee0` | `0x407a10` | — | [method.md](../thunk_FUN_0156fee0_0x407a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5afd6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5afd6d` | **CBRANCH** | `` | `(ram, 0x5b011f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5afd73` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 3 | `0x5afd73` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5afd73` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5afd73` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5afd73` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5afd73` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5afd73` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5afd73` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5afd73` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5afd73` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5afd73` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5afd73` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5afd83` | **COPY** | `(ram, 0x8d2530, 4)` | `(ram, 0xbc1d6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5afd8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4004, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5afd8f` | **COPY** | `(ram, 0x8a5b20, 4)` | `(ram, 0xbc1d68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5afd96` | **CBRANCH** | `` | `(ram, 0x5afda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5afd9f` | **CALL** | `` | `(ram, 0x55fec0, 8), (ram, 0xbc4000, 4)` | Direct function call |
| 31 | `0x5afd9f` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5afd9f` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5afd9f` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5afd9f` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5afd9f` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5afd9f` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5afd9f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5afd9f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5afd9f` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5afd9f` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5afd9f` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5afda7` | **BRANCH** | `` | `(ram, 0x5afdb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x5afda9` | **CALL** | `` | `(ram, 0x55ff20, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x5afda9` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5afda9` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5afda9` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5afda9` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5afda9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5afda9` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5afda9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5afda9` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5afda9` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5afda9` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5afda9` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5afdb1` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x5afdb9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5afdc2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3ff8, 4)` | Signed integer less-than (<) |
| 104 | `0x5afdc2` | **CBRANCH** | `` | `(ram, 0x5afdee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5afdc4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbc2968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5afdd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x5afdd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5afdd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5afdd0` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x5afdd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x5afdd4` | **CBRANCH** | `` | `(ram, 0x5afde1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5afdd7` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x18, 4)` | Direct function call |
| 135 | `0x5afdd7` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5afdd7` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5afdd7` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5afdd7` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5afdd7` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5afdd7` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5afdd7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5afdd7` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5afdd7` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5afdd7` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5afdd7` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x5afddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x5afdde` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 160 | `0x5afdde` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5afdde` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Bitwise OR |
| 162 | `0x5afdde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 163 | `0x5afdde` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5afdde` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5afdde` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5afdde` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5afdde` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5afdde` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5afdde` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5afdde` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5afdde` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5afdde` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5afdde` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5afdde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5afde1` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x5afde6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 211 | `0x5afde7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x5afdec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xbc3ff8, 4)` | Signed integer less-than (<) |
| 213 | `0x5afdec` | **CBRANCH** | `` | `(ram, 0x5afdd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5afdee` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x5afdf3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5afdf7` | **COPY** | `(ram, 0xbc3ff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5afdfd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3ffc, 4)` | Signed integer less-than (<) |
| 239 | `0x5afdfd` | **CBRANCH** | `` | `(ram, 0x5afe24, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5afdff` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbc1d90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x5afe04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 242 | `0x5afe04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5afe04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5afe04` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x5afe06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x5afe08` | **CBRANCH** | `` | `(ram, 0x5afe15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x5afe10` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| 270 | `0x5afe10` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5afe10` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5afe10` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5afe10` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5afe10` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5afe10` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5afe10` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5afe10` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5afe10` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5afe10` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5afe10` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5afe15` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5afe15` | **COPY** | `(unique, 0x1000038d, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x5afe1a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 318 | `0x5afe1a` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5afe1a` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5afe1a` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5afe1a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5afe1a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5afe1a` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5afe1a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5afe1a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5afe1a` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5afe1a` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5afe1a` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x5afe1c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 342 | `0x5afe1d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x5afe22` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000038d, 4)` | Signed integer less-than (<) |
| 344 | `0x5afe22` | **CBRANCH** | `` | `(ram, 0x5afe04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5afe24` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x5afe25` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x5afe2b` | **CALL** | `` | `(ram, 0x69dcd0, 8), (const, 0x0, 4)` | Direct function call |
| 369 | `0x5afe2b` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5afe2b` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5afe2b` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5afe2b` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5afe2b` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5afe2b` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5afe2b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5afe2b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5afe2b` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5afe2b` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5afe2b` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x5afe32` | **CALL** | `` | `(ram, 0x7204c0, 8), (const, 0x1, 4)` | Direct function call |
| 393 | `0x5afe32` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5afe32` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5afe32` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5afe32` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5afe32` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5afe32` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5afe32` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5afe32` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5afe32` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5afe32` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5afe32` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x5afe3f` | **INT_NOTEQUAL** | `(unique, 0x10000351, 1)` | `(unique, 0x10000372, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x5afe41` | **COPY** | `(ram, 0xb5f852, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x5afe48` | **COPY** | `(ram, 0xb5f853, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5afe4f` | **COPY** | `(ram, 0x8ac158, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x5afe56` | **CBRANCH** | `` | `(ram, 0x5afeae, 1), (unique, 0x10000351, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000352, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000353, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000354, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000359, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000035d, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000035e, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000362, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000363, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000364, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000365, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000369, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000036d, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000371, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(ram, 0xbc3fe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x10000386, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000038a, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000038b, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x5afe56` | **MULTIEQUAL** | `(unique, 0x1000038c, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x5afe60` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000372, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 445 | `0x5afe66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 446 | `0x5afe66` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x5afe66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000309, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x5afe6e` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 449 | `0x5afe6e` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(unique, 0x10000355, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5afe6e` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(unique, 0x10000354, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5afe6e` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(unique, 0x10000359, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5afe6e` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(unique, 0x1000035d, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5afe6e` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(unique, 0x1000035e, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5afe6e` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(unique, 0x10000362, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5afe6e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000363, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5afe6e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x10000352, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5afe6e` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(unique, 0x10000353, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5afe6e` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x10000364, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(unique, 0x10000365, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(unique, 0x10000369, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(unique, 0x1000036d, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(unique, 0x10000371, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(register, 0x0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(unique, 0x10000376, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(unique, 0x1000037a, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(unique, 0x1000037e, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(unique, 0x10000382, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(unique, 0x10000386, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(unique, 0x1000038a, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(unique, 0x1000038b, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5afe6e` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(unique, 0x1000038c, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x5afe79` | **LOAD** | `(unique, 0x10000395, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 473 | `0x5afe79` | **PTRSUB** | `(unique, 0x1000030d, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 474 | `0x5afe79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000030d, 4), (ram, 0xbc3fe4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x5afe79` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x5afe80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 477 | `0x5afe85` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 478 | `0x5afe85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x5afe85` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 480 | `0x5afe85` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5afe85` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5afe85` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5afe85` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5afe85` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5afe85` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5afe85` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5afe85` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5afe85` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5afe85` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5afe85` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5afe85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x5afe8d` | **LOAD** | `(unique, 0x1000039d, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 505 | `0x5afe8d` | **PTRSUB** | `(unique, 0x10000311, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 506 | `0x5afe8d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000311, 4), (ram, 0xbc3fe4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x5afe8d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5afe94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x5afe96` | **CBRANCH** | `` | `(ram, 0x5afea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x5afe98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a1, 4)` | Load value from memory address |
| 511 | `0x5afe98` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x5afe9c` | **LOAD** | `(unique, 0x100003a5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 513 | `0x5afe9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 514 | `0x5afe9c` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5afe9c` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5afe9c` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5afe9c` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5afe9c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5afe9c` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5afe9c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5afe9c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5afe9c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5afe9c` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5afe9c` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5afe9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x5afea3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5afea3` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 561 | `0x5afea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 562 | `0x5afea5` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5afea5` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5afea5` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5afea5` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5afea5` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5afea5` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5afea5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5afea5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5afea5` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5afea5` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5afea5` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5afea5` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x5afea5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000315, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x5afeb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000362, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 587 | `0x5afeb5` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x5afebb` | **CBRANCH** | `` | `(ram, 0x5afec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x5afebd` | **CALL** | `` | `(ram, 0x4d3ed0, 8)` | Direct function call |
| 590 | `0x5afebd` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(unique, 0x10000355, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5afebd` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(unique, 0x10000354, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5afebd` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(unique, 0x10000359, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5afebd` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(unique, 0x1000035d, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5afebd` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(unique, 0x1000035e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5afebd` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(unique, 0x10000362, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5afebd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000363, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5afebd` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x10000352, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5afebd` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(unique, 0x10000353, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5afebd` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x10000364, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(unique, 0x10000365, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(unique, 0x10000369, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(unique, 0x1000036d, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(unique, 0x10000371, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(unique, 0x10000376, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(unique, 0x1000037a, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(unique, 0x1000037e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(unique, 0x10000382, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(unique, 0x10000386, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(unique, 0x1000038a, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(unique, 0x1000038b, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5afebd` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(unique, 0x1000038c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(unique, 0x10000355, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(unique, 0x10000354, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(unique, 0x10000359, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(unique, 0x1000035d, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(unique, 0x1000035e, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000363, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(unique, 0x10000352, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(unique, 0x10000353, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x10000364, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(unique, 0x10000365, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(unique, 0x10000369, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(unique, 0x1000036d, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(unique, 0x10000371, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(unique, 0x10000376, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(unique, 0x1000037a, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(unique, 0x1000037e, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(unique, 0x10000382, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(unique, 0x10000386, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(unique, 0x1000038a, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(unique, 0x1000038b, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5afec2` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(unique, 0x1000038c, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x5afec7` | **COPY** | `(ram, 0xb5f850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x5afece` | **CALL** | `` | `(ram, 0x4cdff0, 8)` | Direct function call |
| 637 | `0x5afece` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5afece` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5afece` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5afece` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5afece` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5afece` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5afece` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5afece` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5afece` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5afece` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5afece` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5afece` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5afece` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5afece` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5afece` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5afece` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5afece` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5afece` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5afece` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5afece` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5afece` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5afece` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5afece` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x5afed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4006, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 661 | `0x5afeda` | **COPY** | `(ram, 0xbc2cc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x5afee1` | **COPY** | `(ram, 0xbc3ff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x5afee7` | **CBRANCH** | `` | `(ram, 0x5aff07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x5afeee` | **CALL** | `` | `(ram, 0x50bab0, 8)` | Direct function call |
| 665 | `0x5afeee` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5afeee` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5afeee` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5afeee` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5afeee` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5afeee` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5afeee` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5afeee` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5afeee` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5afeee` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5afeee` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x5afef8` | **CALL** | `` | `(ram, 0x50c150, 8)` | Direct function call |
| 689 | `0x5afef8` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5afef8` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5afef8` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5afef8` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5afef8` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5afef8` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5afef8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5afef8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5afef8` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5afef8` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5afef8` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x5aff02` | **CALL** | `` | `(ram, 0x5b24a0, 8)` | Direct function call |
| 713 | `0x5aff02` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5aff02` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5aff02` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5aff02` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5aff02` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5aff02` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5aff02` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5aff02` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5aff02` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5aff02` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5aff02` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x5aff07` | **CALL** | `` | `(ram, 0x4045e0, 8)` | Direct function call |
| 737 | `0x5aff07` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x5aff07` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (ram, 0x8ac158, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x5aff07` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x5aff07` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x5aff07` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x5aff07` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x5aff07` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x5aff07` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x5aff07` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x5aff07` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (ram, 0xbc1cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (ram, 0xbc1d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (ram, 0xbc1d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (ram, 0xbc2cc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (ram, 0xbc3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (ram, 0xbc4000, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (ram, 0xbc4004, 1)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5aff07` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5aff07` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 783 | `0x5aff0e` | **COPY** | `(ram, 0xb5f84c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 784 | `0x5aff14` | **COPY** | `(ram, 0xb5f851, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 785 | `0x5aff1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 786 | `0x5aff1b` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5aff1b` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5aff1b` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5aff1b` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5aff1b` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5aff1b` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5aff1b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5aff1b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5aff1b` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5aff1b` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5aff1b` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x5aff27` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 810 | `0x5aff27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x5aff27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x5aff30` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 813 | `0x5aff39` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 814 | `0x5aff39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 815 | `0x5aff39` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5aff39` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5aff39` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5aff39` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5aff39` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5aff39` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5aff39` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5aff39` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5aff39` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5aff39` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc1cfc, 4)` | `(ram, 0xbc1cfc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc1d68, 4)` | `(ram, 0xbc1d68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc1d6c, 4)` | `(ram, 0xbc1d6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc2cc0, 1)` | `(ram, 0xbc2cc0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc4000, 4)` | `(ram, 0xbc4000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc4004, 1)` | `(ram, 0xbc4004, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5aff39` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5aff39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x5aff3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 840 | `0x5aff3c` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5aff3c` | **INDIRECT** | `(ram, 0x8ac158, 1)` | `(ram, 0x8ac158, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5aff3c` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5aff3c` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5aff3c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5aff3c` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5aff3c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5aff3c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5aff3c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)