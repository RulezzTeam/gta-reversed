# P-code Listing: `FUN_005b1720`

> **Function:** `FUN_005b1720` | **Entry:** `0x5b1720` | **Total ops:** 706

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567820` | `0x4045b0` | — | [method.md](../thunk_FUN_01567820_0x4045b0/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_005b11c0` | `0x5b11c0` | — | [method.md](../FUN_005b11c0_0x5b11c0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |
| `FUN_005b14d0` | `0x5b14d0` | — | [method.md](../FUN_005b14d0_0x5b14d0/method.md) | No |
| `FUN_005afad0` | `0x5afad0` | — | [method.md](../FUN_005afad0_0x5afad0/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_00506e80` | `0x506e80` | — | [method.md](../FUN_00506e80_0x506e80/method.md) | No |
| `FUN_004e3eb0` | `0x4e3eb0` | — | [method.md](../FUN_004e3eb0_0x4e3eb0/method.md) | No |
| `FUN_00507070` | `0x507070` | — | [method.md](../FUN_00507070_0x507070/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004aa390` | `0x4aa390` | — | [method.md](../FUN_004aa390_0x4aa390/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f1e0` | `0x69f1e0` | — | [method.md](../FUN_0069f1e0_0x69f1e0/method.md) | No |
| `FUN_005b01e0` | `0x5b01e0` | — | [method.md](../FUN_005b01e0_0x5b01e0/method.md) | No |
| `FUN_0050ad90` | `0x50ad90` | — | [method.md](../FUN_0050ad90_0x50ad90/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_004d5d10` | `0x4d5d10` | — | [method.md](../FUN_004d5d10_0x4d5d10/method.md) | No |
| `FUN_005b04d0` | `0x5b04d0` | — | [method.md](../FUN_005b04d0_0x5b04d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1725` | **CALL** | `` | `(ram, 0x4045b0, 8), (unique, 0x100001bd, 4)` | Direct function call |
| 1 | `0x5b1725` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5b1725` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b1725` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b1725` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b1725` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b1725` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b1725` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b1725` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xbc4034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5b1732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5b1735` | **CBRANCH** | `` | `(ram, 0x5b1746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5b1737` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 19 | `0x5b1737` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b1737` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b1737` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b1737` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b1737` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b1737` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b1737` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5b173c` | **CALL** | `` | `(ram, 0x5b11c0, 8)` | Direct function call |
| 34 | `0x5b173c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b173c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b173c` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b173c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b173c` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b173c` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b173c` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5b1741` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 49 | `0x5b1741` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x5b1741` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b1741` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 52 | `0x5b1741` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b1741` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 54 | `0x5b1741` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b1741` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 56 | `0x5b1741` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b1741` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 58 | `0x5b1741` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b1741` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 60 | `0x5b1741` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b1741` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |
| 62 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b1741` | **COPY** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1)` | Direct copy/assignment of a value |
| 64 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b1741` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 66 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b1741` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4)` | Direct copy/assignment of a value |
| 68 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b1741` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 70 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b1741` | **COPY** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4)` | Direct copy/assignment of a value |
| 72 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b1741` | **COPY** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4)` | Direct copy/assignment of a value |
| 74 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b1741` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 76 | `0x5b1741` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b1741` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5b1746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5b1749` | **CBRANCH** | `` | `(ram, 0x5b1966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5b175e` | **BRANCHIND** | `` | `(ram, 0xbc3fe0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 81 | `0x5b1765` | **CALL** | `` | `(ram, 0x5b14d0, 8)` | Direct function call |
| 82 | `0x5b1765` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b1765` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b1765` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b1765` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b1765` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b1765` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b1765` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5b176a` | **CALL** | `` | `(ram, 0x5afad0, 8)` | Direct function call |
| 97 | `0x5b176a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b176a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b176a` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b176a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b176a` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b176a` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b176a` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5b1779` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100001b1, 4), (unique, 0x1...` | Direct function call |
| 112 | `0x5b1779` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b1779` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b1779` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b1779` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b1779` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b1779` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b1779` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b1779` | **COPY** | `(unique, 0x10000199, 4)` | `(const, 0x8689b4, 4)` | Direct copy/assignment of a value |
| 127 | `0x5b1779` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x5b1781` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x5b1783` | **CBRANCH** | `` | `(ram, 0x5b179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5b178a` | **CALL** | `` | `(ram, 0x506e80, 8)` | Direct function call |
| 131 | `0x5b178a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5b178a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b178a` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b178a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b178a` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b178a` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b178a` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x5b178f` | **CALL** | `` | `(ram, 0x4e3eb0, 8)` | Direct function call |
| 146 | `0x5b178f` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b178f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b178f` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b178f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b178f` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b178f` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b178f` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x5b1799` | **CALL** | `` | `(ram, 0x507070, 8)` | Direct function call |
| 161 | `0x5b1799` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b1799` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b1799` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b1799` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b1799` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b1799` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b1799` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5b179e` | **INT_ADD** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x1, 4)` | Integer addition |
| 176 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5b179e` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x5b17a4` | **BRANCH** | `` | `(ram, 0x5b17ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x5b17a6` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5b17ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5b17ac` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x5b17b2` | **CBRANCH** | `` | `(ram, 0x5b1964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x5b17bf` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x5b17c6` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (ram, 0xbc3f08, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x5b17d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 211 | `0x5b17d8` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b17d8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b17d8` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b17d8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b17d8` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(unique, 0x10000178, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b17d8` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x5b17e4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x5b17e8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3ffc, 4)` | Signed integer less-than (<) |
| 227 | `0x5b17e8` | **CBRANCH** | `` | `(ram, 0x5b1843, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x5b17ea` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbc1d94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x5b17f0` | **LOAD** | `(unique, 0x100001ed, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x5b17f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x5b17f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5b17f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5b17f0` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5b17f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x5b17f0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 249 | `0x5b17f3` | **CBRANCH** | `` | `(ram, 0x5b1818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x5b17f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x5b17f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5b17f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x5b17fb` | **CBRANCH** | `` | `(ram, 0x5b1818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x5b17fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x5b17fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x5b1800` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x5b1802` | **CBRANCH** | `` | `(ram, 0x5b1818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x5b1804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x5b1806` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 260 | `0x5b180a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 261 | `0x5b180a` | **CBRANCH** | `` | `(ram, 0x5b1818, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x5b180c` | **CALL** | `` | `(ram, 0x4aa390, 8)` | Direct function call |
| 263 | `0x5b180c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b180c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b180c` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b180c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b180c` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b180c` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b180c` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5b1811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x5b1811` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b1811` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b1811` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5b1811` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b1811` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b1811` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b1811` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b1811` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5b1811` | **CAST** | `(unique, 0x100001f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x5b1814` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (const, 0x45, 4)` | Integer addition |
| 295 | `0x5b1814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 296 | `0x5b1814` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b1814` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b1814` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b1814` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b1814` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b1814` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b1814` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b1814` | **CAST** | `(unique, 0x100001f9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 311 | `0x5b1814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5b1818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5b1818` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5b1818` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x5b181b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x5b181d` | **CBRANCH** | `` | `(ram, 0x5b1836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x5b181f` | **LOAD** | `(unique, 0x100001f1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x5b181f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 332 | `0x5b181f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x5b181f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 334 | `0x5b1822` | **CBRANCH** | `` | `(ram, 0x5b1836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x5b1824` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 336 | `0x5b1824` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 337 | `0x5b1826` | **CBRANCH** | `` | `(ram, 0x5b1836, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x5b1828` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x45, 4)` | Integer addition |
| 339 | `0x5b1828` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x5b1828` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 341 | `0x5b1828` | **CAST** | `(unique, 0x10000201, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 342 | `0x5b1828` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x5b182b` | **CBRANCH** | `` | `(ram, 0x5b1836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x5b182d` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 345 | `0x5b182d` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b182d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5b182d` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b182d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b182d` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b182d` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5b182d` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x5b1832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000209, 4), (const, 0x1, 1)` | Store value to memory address |
| 360 | `0x5b1832` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b1832` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b1832` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b1832` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b1832` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b1832` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b1832` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b1832` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 375 | `0x5b1832` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5b1836` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x5b183b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 391 | `0x5b183c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x5b1841` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xbc3ffc, 4)` | Signed integer less-than (<) |
| 393 | `0x5b1841` | **CBRANCH** | `` | `(ram, 0x5b17f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5b1843` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x5b184e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3fec, 4)` | Signed integer less-than (<) |
| 409 | `0x5b184e` | **CBRANCH** | `` | `(ram, 0x5b1891, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x5b1850` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 411 | `0x5b1850` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 412 | `0x5b1850` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020d, 4)` | Load value from memory address |
| 413 | `0x5b1850` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xbc2ec0, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x5b1850` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5b1857` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 416 | `0x5b1857` | **CBRANCH** | `` | `(ram, 0x5b1891, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x5b1859` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x8, 4)` | Integer multiplication |
| 418 | `0x5b1859` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ad, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 419 | `0x5b1859` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xbc2fc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x5b1866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x6f00, 4)` | Direct function call |
| 421 | `0x5b1866` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5b1866` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5b1866` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5b1866` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b1866` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5b1866` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5b1866` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x5b1871` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 436 | `0x5b1871` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 437 | `0x5b1871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000211, 4)` | Load value from memory address |
| 438 | `0x5b1871` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xbc2dc0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x5b1871` | **CAST** | `(unique, 0x10000211, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x5b187e` | **CALL** | `` | `(ram, 0x69f1e0, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 441 | `0x5b187e` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b187e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b187e` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5b187e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b187e` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b187e` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b187e` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x5b188b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 456 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5b1891` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x5b1896` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x5b189a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3fe4, 4)` | Signed integer less-than (<) |
| 472 | `0x5b189a` | **CBRANCH** | `` | `(ram, 0x5b18d0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x5b18a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 474 | `0x5b18a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5b18a0` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5b18a0` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x5b18a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x5b18a7` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 492 | `0x5b18a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x5b18a7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 494 | `0x5b18a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x5b18b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x12b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 496 | `0x5b18b0` | **CBRANCH** | `` | `(ram, 0x5b18c6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x5b18b7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x140, 4)` | Signed integer less-than (<) |
| 498 | `0x5b18b7` | **CBRANCH** | `` | `(ram, 0x5b18c6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x5b18ba` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 500 | `0x5b18ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x5b18ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x5b18be` | **CALL** | `` | `(ram, 0x5b01e0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 503 | `0x5b18be` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b18be` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b18be` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b18be` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b18be` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b18be` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5b18be` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5b18c6` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x5b18cb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 532 | `0x5b18ce` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xbc3fe4, 4)` | Signed integer less-than (<) |
| 533 | `0x5b18ce` | **CBRANCH** | `` | `(ram, 0x5b18a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x5b18d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4006, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 535 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5b18d0` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x5b18d8` | **CBRANCH** | `` | `(ram, 0x5b1964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x5b18e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100001b5, 4), (unique, 0x1...` | Direct function call |
| 551 | `0x5b18e8` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b18e8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5b18e8` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5b18e8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b18e8` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5b18e8` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b18e8` | **COPY** | `(unique, 0x1000019d, 4)` | `(const, 0x8689b4, 4)` | Direct copy/assignment of a value |
| 566 | `0x5b18e8` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 567 | `0x5b18f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 568 | `0x5b18f2` | **CBRANCH** | `` | `(ram, 0x5b1964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x5b18f4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 570 | `0x5b1901` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x5b1901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 572 | `0x5b1901` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x5b1901` | **INT_MULT** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 574 | `0x5b1901` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x5b1909` | **CBRANCH** | `` | `(ram, 0x5b1964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x5b190b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 577 | `0x5b1912` | **CBRANCH** | `` | `(ram, 0x5b1964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x5b1919` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ad90, 8)` | Direct function call |
| 579 | `0x5b1919` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5b1919` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b1919` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b1919` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b1919` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b1919` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5b1919` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x5b191e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 594 | `0x5b1926` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 595 | `0x5b1926` | **CBRANCH** | `` | `(ram, 0x5b1947, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x5b1928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x5b192e` | **CBRANCH** | `` | `(ram, 0x5b1947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x5b193b` | **COPY** | `(ram, 0xbc1cf8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x5b1942` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f800000, 4), (const, 0x0, 4)` | Direct function call |
| 600 | `0x5b1942` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b1942` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b1942` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b1942` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b1942` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b1942` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b1942` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x5b1947` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d5d10, 8)` | Direct function call |
| 615 | `0x5b1947` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5b1947` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5b1947` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5b1947` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5b1947` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5b1947` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5b1947` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b1947` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x5b194c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 644 | `0x5b194e` | **CBRANCH** | `` | `(ram, 0x5b1964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x5b1951` | **COPY** | `(ram, 0xbaad40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x5b1957` | **COPY** | `(ram, 0xb5f854, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x5b195f` | **CALL** | `` | `(ram, 0x5b04d0, 8)` | Direct function call |
| 648 | `0x5b195f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 649 | `0x5b195f` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5b195f` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 651 | `0x5b195f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5b195f` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 653 | `0x5b195f` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5b195f` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 655 | `0x5b195f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5b195f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 657 | `0x5b195f` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5b195f` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 659 | `0x5b195f` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5b195f` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |
| 661 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5b195f` | **COPY** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1)` | Direct copy/assignment of a value |
| 663 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5b195f` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 665 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5b195f` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4)` | Direct copy/assignment of a value |
| 667 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5b195f` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 669 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b195f` | **COPY** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4)` | Direct copy/assignment of a value |
| 671 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b195f` | **COPY** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4)` | Direct copy/assignment of a value |
| 673 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b195f` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 675 | `0x5b195f` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5b195f` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x5b1966` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 678 | `0x5b1966` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 679 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5b1966` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 681 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5b1966` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 683 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1), (ram, 0xb5f854, 1...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5b1966` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 685 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5b1966` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 687 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5b1966` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |
| 689 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5b1966` | **COPY** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1)` | Direct copy/assignment of a value |
| 691 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc1cf8, 1)` | `(ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1), (ram, 0xbc1cf8, 1...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5b1966` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 693 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5b1966` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4)` | Direct copy/assignment of a value |
| 695 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5b1966` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 697 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5b1966` | **COPY** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4)` | Direct copy/assignment of a value |
| 699 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4), (ram, 0xbc3fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5b1966` | **COPY** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4)` | Direct copy/assignment of a value |
| 701 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc3ff0, 4)` | `(ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4), (ram, 0xbc3ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5b1966` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 703 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5b1966` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| 705 | `0x5b1966` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1), (ram, 0xbc4006, 1...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |