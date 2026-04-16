_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00461170`

> **Function:** `FUN_00461170` | **Entry:** `0x461170` | **Total ops:** 3783

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_005de5a0` | `0x5de5a0` | — | [method.md](../FUN_005de5a0_0x5de5a0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00407c50` | `0x407c50` | — | [method.md](../FUN_00407c50_0x407c50/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_005e4720` | `0x5e4720` | — | [method.md](../FUN_005e4720_0x5e4720/method.md) | No |
| `FUN_005ddc60` | `0x5ddc60` | — | [method.md](../FUN_005ddc60_0x5ddc60/method.md) | No |
| `FUN_005ddb70` | `0x5ddb70` | — | [method.md](../FUN_005ddb70_0x5ddb70/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0066f450` | `0x66f450` | — | [method.md](../FUN_0066f450_0x66f450/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[36] | float[36 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x461172` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837c07, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x46117d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x46117d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x461191` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x461195` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x46119c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4611a8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4611af` | **COPY** | `(unique, 0x100003e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4611b3` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4611bb` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4611c3` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4611c7` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4611cf` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0xc0266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4611d7` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4611db` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4611e3` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4611ee` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4611f5` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x461200` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0xc0266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x46120b` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x461212` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x46121d` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x461224` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x46122b` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x461236` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x46123d` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x461244` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x46124b` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x404ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x461256` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x46125d` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x461268` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0xbfe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x461273` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x46127a` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x461281` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x404ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x46128c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x461293` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x46129e` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xbfe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4612a9` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4612b0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4612bb` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4612c2` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4612c9` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4612d4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4612db` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4612e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 45 | `0x4612e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4612e2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4612e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000505, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4612e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4612e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4612e2` | **COPY** | `(unique, 0x10000505, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4612ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x4612ec` | **CBRANCH** | `` | `(ram, 0x4612f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4612f0` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 106 | `0x4612f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4612f0` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4612f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4612f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4612f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4612f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4612f8` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4612f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4612f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x4612ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x461302` | **CBRANCH** | `` | `(ram, 0x46138d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x46130f` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 223 | `0x46130f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x46130f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x461326` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 226 | `0x46132d` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x461335` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x11d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x46133d` | **COPY** | `(unique, 0x100003de, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x461342` | **BRANCH** | `` | `(ram, 0x4613e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x461347` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x46134f` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x11e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x461357` | **COPY** | `(unique, 0x100003e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x46135c` | **BRANCH** | `` | `(ram, 0x4613e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x461361` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x461369` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x11f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x461371` | **COPY** | `(unique, 0x100003df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x461376` | **BRANCH** | `` | `(ram, 0x4613e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x461378` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x46137c` | **COPY** | `(unique, 0x100003e1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x461381` | **BRANCH** | `` | `(ram, 0x4613e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x461383` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x461387` | **COPY** | `(unique, 0x100003e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x46138b` | **BRANCH** | `` | `(ram, 0x4613e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x461390` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 245 | `0x461390` | **CBRANCH** | `` | `(ram, 0x4613e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x461395` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xc, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 247 | `0x461395` | **CBRANCH** | `` | `(ram, 0x4613e2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x461397` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x4613a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4613a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4613a0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4613a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4613a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x4613a6` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x18, 4), (ram, 0xc0bc68, 4)` | Integer addition |
| 309 | `0x4613a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 310 | `0x4613a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x4613a9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 312 | `0x4613a9` | **CBRANCH** | `` | `(ram, 0x4613bc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x4613ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5de5a0, 8), (register, 0x18, 4)` | Direct function call |
| 314 | `0x4613ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4613ac` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4613ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4613ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4613ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x4613b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x4613ba` | **CBRANCH** | `` | `(ram, 0x4613e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x4613bc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x4613bc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4613bc` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4613bc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4613bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x4613c0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 433 | `0x4613c0` | **CBRANCH** | `` | `(ram, 0x4613a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x4613c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x4613c6` | **CBRANCH** | `` | `(ram, 0x4613e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x4613cf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x4613d6` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 438 | `0x4613d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4613d6` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4613d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4613d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4613d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x4613e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4613e9` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4613e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4613e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4613e9` | **MULTIEQUAL** | `(unique, 0x100003db, 1)` | `(unique, 0x100003e3, 1), (unique, 0x100003e1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x4613eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 543 | `0x4613eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4613eb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4613eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4613eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4613eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x4613f0` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 601 | `0x4613f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x4613f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x4613f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c50, 8), (const, 0x0, 4)` | Direct function call |
| 604 | `0x4613f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4613f8` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4613f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4613f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4613f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x4613fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 662 | `0x4613fd` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 663 | `0x4613fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003ec, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x461404` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 665 | `0x461404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x461404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x461407` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 668 | `0x461407` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x461407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x46140a` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(stack, 0x4, 4), (const, 0x4ae, 4)` | Integer addition |
| 671 | `0x46140a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 672 | `0x46140a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x461419` | **FLOAT_DIV** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 674 | `0x46141b` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x461425` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 676 | `0x461425` | **CBRANCH** | `` | `(ram, 0x4618cc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x461436` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 678 | `0x461439` | **BRANCH** | `` | `(ram, 0x461442, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x461442` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x461442` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x461442` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x461442` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x461442` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x461442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x46144c` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 739 | `0x46144c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x46144c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x46144f` | **CBRANCH** | `` | `(ram, 0x461487, 1), (unique, 0x100003db, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x461451` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 743 | `0x461451` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 744 | `0x461451` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(register, 0x14, 4), (const, 0x50, 4)` | Integer addition |
| 745 | `0x461451` | **PTRSUB** | `(unique, 0x100004b9, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x461451` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x1000054d, 4), (unique, 0x100004b5, 4)` | Integer addition |
| 747 | `0x461451` | **CAST** | `(unique, 0x1000054d, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| 748 | `0x461451` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x461458` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 750 | `0x461460` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 751 | `0x461467` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 752 | `0x461467` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 753 | `0x461467` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x14, 4), (const, 0x4c, 4)` | Integer addition |
| 754 | `0x461467` | **PTRSUB** | `(unique, 0x100004c9, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x461467` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x10000555, 4), (unique, 0x100004c5, 4)` | Integer addition |
| 756 | `0x461467` | **CAST** | `(unique, 0x10000555, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| 757 | `0x461467` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x461472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 759 | `0x461472` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 760 | `0x461472` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(register, 0x14, 4), (const, 0x48, 4)` | Integer addition |
| 761 | `0x461472` | **PTRSUB** | `(unique, 0x100004d9, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 762 | `0x461472` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x1000055d, 4), (unique, 0x100004d5, 4)` | Integer addition |
| 763 | `0x461472` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| 764 | `0x461472` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x461485` | **BRANCH** | `` | `(ram, 0x4614b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 766 | `0x461487` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 767 | `0x461487` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 768 | `0x461487` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 769 | `0x461487` | **PTRSUB** | `(unique, 0x100004e9, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x461487` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x10000535, 4), (unique, 0x100004e5, 4)` | Integer addition |
| 771 | `0x461487` | **CAST** | `(unique, 0x10000535, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| 772 | `0x461487` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x46148b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 774 | `0x461493` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 775 | `0x46149a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 776 | `0x46149a` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 777 | `0x46149a` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 778 | `0x46149a` | **PTRSUB** | `(unique, 0x100004f9, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 779 | `0x46149a` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x1000053d, 4), (unique, 0x100004f5, 4)` | Integer addition |
| 780 | `0x46149a` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| 781 | `0x46149a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x4614a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 783 | `0x4614a2` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 784 | `0x4614a2` | **PTRSUB** | `(unique, 0x10000470, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 785 | `0x4614a2` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x10000545, 4), (register, 0x14, 4)` | Integer addition |
| 786 | `0x4614a2` | **CAST** | `(unique, 0x10000545, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| 787 | `0x4614a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x4614b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x4614b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7f00, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x4614b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000196, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x4614b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000182, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x4614b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000151, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x4614b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x4614b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x4614b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 796 | `0x4614b5` | **CALL** | `(unique, 0x10000565, 4)` | `(ram, 0x59c890, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 797 | `0x4614b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4614b5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4614b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4614b5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4614b5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4614b5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4614b5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4614b5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4614b5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)