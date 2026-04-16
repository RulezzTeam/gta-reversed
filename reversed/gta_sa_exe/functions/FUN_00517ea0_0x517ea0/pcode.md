_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00517ea0`

> **Function:** `FUN_00517ea0` | **Entry:** `0x517ea0` | **Total ops:** 1771

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00512110` | `0x512110` | — | [method.md](../FUN_00512110_0x512110/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_004019fc` | `0x6b7150` | — | [method.md](../thunk_FUN_004019fc_0x6b7150/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_006d1d90` | `0x6d1d90` | — | [method.md](../FUN_006d1d90_0x6d1d90/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0050bf40` | `0x50bf40` | — | [method.md](../FUN_0050bf40_0x50bf40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |
| char | char | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517ea7` | **COPY** | `(ram, 0xb6ec20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x517eae` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 2 | `0x517eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x517eae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x517eb4` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 5 | `0x517eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 6 | `0x517eb4` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x517eb4` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x517eb4` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x517eb4` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x517eb4` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x517eb4` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x517eb4` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x517eb4` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x517eb4` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x517eb4` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x517eb4` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x517eb4` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x517eb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x517eb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x517eb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x517ebe` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x517ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x517ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x517ec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x517ec5` | **CBRANCH** | `` | `(ram, 0x5184f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x517ecb` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 27 | `0x517ecb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x517ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x517ece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x517ed0` | **CBRANCH** | `` | `(ram, 0x517f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x517ed8` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 32 | `0x517ed8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 33 | `0x517ed8` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x517ed8` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x517ed8` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x517ed8` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x517ed8` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x517ed8` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x517ed8` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x517ed8` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x517ed8` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x517ed8` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x517ed8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x517ed8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x517ed8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x517ede` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 47 | `0x517ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x517ede` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x517ede` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x517ede` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x517ede` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x517ede` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x517ede` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x517ede` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x517ede` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x517ede` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x517ede` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x517ede` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x517ede` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x517ede` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x517ee4` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 62 | `0x517ee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 63 | `0x517ee4` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x517ee4` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x517ee4` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x517ee4` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x517ee4` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x517ee4` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x517ee4` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x517ee4` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x517ee4` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x517ee4` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x517ee4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x517ee4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x517ee4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x517eea` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 77 | `0x517eea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x517eea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x517eed` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 80 | `0x517ef0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x517ef3` | **CBRANCH** | `` | `(ram, 0x517f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x517ef5` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 83 | `0x517ef5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x517ef5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x517efb` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 86 | `0x517efb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x517efb` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x517efb` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x517efb` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x517efb` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x517efb` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x517efb` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x517efb` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x517efb` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x517efb` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x517efb` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x517efb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x517efb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x517efb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x517f01` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x517f07` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 102 | `0x517f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x517f07` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x517f07` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x517f07` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x517f07` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x517f07` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x517f07` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x517f07` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x517f07` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x517f07` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x517f07` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x517f07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x517f07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x517f07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x517f0d` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 117 | `0x517f0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x517f0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x517f13` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x517f19` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 121 | `0x517f19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x517f19` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x517f19` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x517f19` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x517f19` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x517f19` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x517f19` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x517f19` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x517f19` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x517f19` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x517f19` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x517f19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x517f19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x517f19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x517f1f` | **COPY** | `(ram, 0xb7004c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (ram, 0x8cc7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (ram, 0x8ccd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (ram, 0x8ccd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x517f1f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x517f29` | **COPY** | `(ram, 0xb6f18c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x517f33` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 150 | `0x517f33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x517f33` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x517f33` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x517f33` | **MULTIEQUAL** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (ram, 0x8cc7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x517f33` | **MULTIEQUAL** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (ram, 0x8ccd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x517f33` | **MULTIEQUAL** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (ram, 0x8ccd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x517f33` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (ram, 0xb6f18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (ram, 0xb7004c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x517f33` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x517f33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x517f39` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 167 | `0x517f39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x517f39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x517f3c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 170 | `0x517f3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x517f43` | **CBRANCH** | `` | `(ram, 0x5184f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x517f4e` | **INT2FLOAT** | `(unique, 0x100002d8, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 173 | `0x517f54` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 174 | `0x517f56` | **CBRANCH** | `` | `(ram, 0x517f5e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x517f58` | **FLOAT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002d8, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x517f5e` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x517f6e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002d4, 4), (ram, 0x8ccd14, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x517f71` | **CBRANCH** | `` | `(ram, 0x517f7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x517f73` | **COPY** | `(ram, 0x8ccd14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x517f7d` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x517f83` | **FLOAT_SUB** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002d4, 4), (ram, 0x8ccd14, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x517f8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002e9, 4), (ram, 0x8ccd10, 4)` | Floating-point less-than |
| | | | | | |
| 183 | `0x517f98` | **CBRANCH** | `` | `(ram, 0x517fe1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x517f98` | **COPY** | `(unique, 0x10000452, 4)` | `(ram, 0x8ccd14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x517f9a` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 186 | `0x517f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x517f9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 188 | `0x517f9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x517fa1` | **CBRANCH** | `` | `(ram, 0x51809f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x517fa7` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 191 | `0x517fa7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x517fa7` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 193 | `0x517fa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x517fa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x517fad` | **CBRANCH** | `` | `(ram, 0x517fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x517fbd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xb6f18c, 4)` | Floating-point less-than |
| | | | | | |
| 197 | `0x517fc0` | **CBRANCH** | `` | `(ram, 0x51809f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x517fca` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ccd10, 4), (unique, 0x100002e9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 199 | `0x517fd5` | **CBRANCH** | `` | `(ram, 0x517fe1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x517fd5` | **COPY** | `(unique, 0x10000456, 4)` | `(ram, 0x8ccd14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x517fdb` | **COPY** | `(unique, 0x1000045a, 4)` | `(unique, 0x100002d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x517fe1` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x517fe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 204 | `0x517fe2` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x517fe2` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x517fe2` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x517fe2` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x517fe2` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x517fe2` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x517fe2` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x517fe2` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x517fe2` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x517fe2` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x517fe2` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x517fe2` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x517fe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x517fe2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x517fe2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002e9, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x517fe2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x517fe2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x517fe2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x517fea` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 223 | `0x517fea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x517fea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 225 | `0x517fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x517fee` | **CBRANCH** | `` | `(ram, 0x51809f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x517ff5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 228 | `0x517ff5` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x517ff5` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x517ff5` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x517ff5` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x517ff5` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x517ff5` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x517ff5` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x517ff5` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x517ff5` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x517ff5` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x517ff5` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x517ff5` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x517ff5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x517ff5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x517ff5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x517ff5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x517ff5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x517ff5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x517ffd` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 247 | `0x517ffd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x517ffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 249 | `0x517ffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x518001` | **CBRANCH** | `` | `(ram, 0x51809f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x51801d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x512110, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 252 | `0x51801d` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51801d` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51801d` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x51801d` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x51801d` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x51801d` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x51801d` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x51801d` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x51801d` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x51801d` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x51801d` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x51801d` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x51801d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x51801d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x51801d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x51801d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x51801d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x51801d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x518022` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x518024` | **CBRANCH** | `` | `(ram, 0x518076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x518026` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 273 | `0x518026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x518026` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x51802c` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 276 | `0x51802c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x51802c` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 278 | `0x51802c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x51802c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x518032` | **CBRANCH** | `` | `(ram, 0x518047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x518036` | **COPY** | `(ram, 0xb6f18c, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x518044` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 283 | `0x518044` | **COPY** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| 284 | `0x518044` | **COPY** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4)` | Direct copy/assignment of a value |
| 285 | `0x518044` | **COPY** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4)` | Direct copy/assignment of a value |
| 286 | `0x518044` | **COPY** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4)` | Direct copy/assignment of a value |
| 287 | `0x518044` | **COPY** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4)` | Direct copy/assignment of a value |
| 288 | `0x518044` | **COPY** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4)` | Direct copy/assignment of a value |
| 289 | `0x518044` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 290 | `0x518044` | **COPY** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4)` | Direct copy/assignment of a value |
| 291 | `0x518044` | **COPY** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4)` | Direct copy/assignment of a value |
| 292 | `0x518044` | **COPY** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4)` | Direct copy/assignment of a value |
| 293 | `0x518044` | **COPY** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4)` | Direct copy/assignment of a value |
| 294 | `0x518044` | **COPY** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4)` | Direct copy/assignment of a value |
| 295 | `0x518044` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 296 | `0x518044` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x51804d` | **FLOAT_SUB** | `(unique, 0x10000310, 4)` | `(ram, 0xb6f18c, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| | | | | | |
| 298 | `0x518059` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 299 | `0x518059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x518059` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x51805f` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 302 | `0x51805f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x51805f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x518065` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 305 | `0x518068` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 306 | `0x518068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 307 | `0x518068` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x518068` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x518068` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x518068` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x518068` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x518068` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x518068` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x518068` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(unique, 0x10000310, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x518068` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x518068` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x518068` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x518068` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x518068` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x518068` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x518068` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x518073` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 323 | `0x518073` | **COPY** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| 324 | `0x518073` | **COPY** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4)` | Direct copy/assignment of a value |
| 325 | `0x518073` | **COPY** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4)` | Direct copy/assignment of a value |
| 326 | `0x518073` | **COPY** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4)` | Direct copy/assignment of a value |
| 327 | `0x518073` | **COPY** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4)` | Direct copy/assignment of a value |
| 328 | `0x518073` | **COPY** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4)` | Direct copy/assignment of a value |
| 329 | `0x518073` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 330 | `0x518073` | **COPY** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4)` | Direct copy/assignment of a value |
| 331 | `0x518073` | **COPY** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4)` | Direct copy/assignment of a value |
| 332 | `0x518073` | **COPY** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4)` | Direct copy/assignment of a value |
| 333 | `0x518073` | **COPY** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4)` | Direct copy/assignment of a value |
| 334 | `0x518073` | **COPY** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4)` | Direct copy/assignment of a value |
| 335 | `0x518073` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 336 | `0x518073` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x518076` | **COPY** | `(ram, 0xb6f18c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x518080` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 339 | `0x518080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x518080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x518086` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 342 | `0x518086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x518086` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x51808c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 345 | `0x51808f` | **COPY** | `(ram, 0x8ccd14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x518099` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 347 | `0x518099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 348 | `0x518099` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x518099` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x518099` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x518099` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x518099` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x518099` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x518099` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x518099` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x518099` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x518099` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x518099` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x518099` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x518099` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x518099` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x518099` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x51809f` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x51809f` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x51809f` | **MULTIEQUAL** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (ram, 0x8cc7b4, 4), (ram, 0x8cc7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x51809f` | **MULTIEQUAL** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (ram, 0x8ccd0c, 4), (ram, 0x8ccd0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x51809f` | **MULTIEQUAL** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (ram, 0x8ccd10, 4), (ram, 0x8ccd10, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x51809f` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (ram, 0xb6f18c, 4), (ram, 0xb6f18c, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (ram, 0xb7004c, 4), (ram, 0xb7004c, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4), (ram, 0xb7c508, 4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4), (ram, 0xb7c510, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x51809f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x51809f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002e9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x51809f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x51809f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x51809f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x5180a0` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 382 | `0x5180a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x5180a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x5180a6` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 385 | `0x5180a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x5180a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 387 | `0x5180a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x5180a9` | **CBRANCH** | `` | `(ram, 0x5180be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x5180ad` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 390 | `0x5180ad` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5180ad` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5180ad` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5180ad` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5180ad` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5180ad` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5180ad` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5180ad` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5180ad` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5180ad` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5180ad` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5180ad` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5180ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5180ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5180ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5180ad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5180ad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5180ad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x5180b2` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 409 | `0x5180b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x5180b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x5180b9` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 412 | `0x5180b9` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5180b9` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5180b9` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5180b9` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5180b9` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5180b9` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5180b9` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5180b9` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5180b9` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5180b9` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5180b9` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5180b9` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5180b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5180b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5180b9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5180b9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5180b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5180b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x5180be` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 431 | `0x5180be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x5180be` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x5180be` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x5180be` | **MULTIEQUAL** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (ram, 0x8cc7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x5180be` | **MULTIEQUAL** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (ram, 0x8ccd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x5180be` | **MULTIEQUAL** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (ram, 0x8ccd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x5180be` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (ram, 0xb6f18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (ram, 0xb7004c, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x5180be` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5180be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x5180be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5180be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5180be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5180be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x5180c4` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 452 | `0x5180c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 453 | `0x5180c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 454 | `0x5180c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x5180cb` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 456 | `0x5180cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x5180cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x5180d2` | **CBRANCH** | `` | `(ram, 0x5180eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x5180d4` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 460 | `0x5180d4` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5180d4` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5180d4` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5180d4` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5180d4` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5180d4` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5180d4` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5180d4` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5180d4` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5180d4` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5180d4` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5180d4` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5180d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5180d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5180d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5180d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5180d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5180d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x5180d9` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 479 | `0x5180d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x5180d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x5180df` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x5cc, 4)` | Integer addition |
| | | | | | |
| 482 | `0x5180eb` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 483 | `0x5180eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x5180eb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 485 | `0x5180eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5180eb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (ram, 0x8cc7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (ram, 0x8ccd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (ram, 0x8ccd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (ram, 0x8ccd14, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (ram, 0xb6f18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (ram, 0xb7004c, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5180eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5180eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5180eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5180eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5180eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5180eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x5180ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 507 | `0x5180ef` | **PTRSUB** | `(unique, 0x100003b4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x5180ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003b4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x5180f6` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 510 | `0x5180f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x5180f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 512 | `0x5180f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x5180fa` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 514 | `0x5180fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x5180fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x5180fd` | **CBRANCH** | `` | `(ram, 0x518102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x5180ff` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 518 | `0x518102` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x518108` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 520 | `0x518108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x518108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x518113` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 523 | `0x518113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x518113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x518116` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x3da3d70a, 4)` | Floating-point addition |
| | | | | | |
| 526 | `0x518120` | **PTRSUB** | `(unique, 0x10000446, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x518120` | **PTRADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x10000446, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x51812d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x518131` | **FLOAT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x3f1eb852, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x518139` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x518145` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 532 | `0x518145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4270000...` | Store value to memory address |
| 533 | `0x518145` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x518145` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x518145` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x518145` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x518145` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x518145` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x518145` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x518145` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x518145` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x518145` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x518145` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x518145` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x518145` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x518145` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x518145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x51814f` | **CALL** | `(unique, 0x1000050a, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (register, 0x14,...` | Direct function call |
| 549 | `0x51814f` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x51814f` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x51814f` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x51814f` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x51814f` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x51814f` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51814f` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51814f` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51814f` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51814f` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51814f` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x51814f` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x51814f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x51814f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000011f, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000012f, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x51814f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51814f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x518154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 572 | `0x518156` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 573 | `0x518156` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x51815e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 575 | `0x51815e` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x51815e` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x51815e` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x51815e` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x51815e` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x51815e` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x51815e` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x51815e` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x51815e` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x51815e` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x51815e` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x51815e` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x51815e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x51815e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x518160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x518160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x518163` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 592 | `0x518163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 593 | `0x518163` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x518163` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x518163` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x518163` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x518163` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x518163` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x518163` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x518163` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x518163` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x518163` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x518163` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x518163` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x518163` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x518163` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x518163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x518166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x518166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x518169` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 611 | `0x518169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 612 | `0x518169` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x518169` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x518169` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x518169` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x518169` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x518169` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x518169` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x518169` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x518169` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x518169` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x518169` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x518169` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x518169` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x518169` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x518169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x51816c` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 628 | `0x51816c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 629 | `0x51816c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x518172` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 631 | `0x518172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x518172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x518178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 634 | `0x51817a` | **CBRANCH** | `` | `(ram, 0x518181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x51817c` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 636 | `0x51817c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x51817f` | **BRANCH** | `` | `(ram, 0x518184, 1)` | Unconditional jump to target address |
| | | | | | |
| 638 | `0x518181` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 639 | `0x518181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x518184` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 641 | `0x518184` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x518186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 643 | `0x518186` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 644 | `0x518188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 645 | `0x518188` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x518188` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x518188` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x518188` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x518188` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x518188` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x518188` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x518188` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x518188` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x518188` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x518188` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x518188` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x518188` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x518188` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 659 | `0x51818a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x51818a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x51818d` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 662 | `0x51818d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x51818d` | **FLOAT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 664 | `0x51818d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x518190` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 666 | `0x518190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 667 | `0x518190` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x518190` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x518190` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x518190` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x518190` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x518190` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x518190` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x518190` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x518190` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x518190` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x518190` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x518190` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x518190` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x518190` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x518190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x518193` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x518193` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x518196` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 685 | `0x518196` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x518196` | **FLOAT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 687 | `0x518196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x518199` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 689 | `0x518199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 690 | `0x518199` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x518199` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x518199` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x518199` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x518199` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x518199` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x518199` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x518199` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x518199` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x518199` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x518199` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x518199` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x518199` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x518199` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x518199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x51819c` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 706 | `0x51819c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 707 | `0x51819c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x5181a2` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 709 | `0x5181a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 710 | `0x5181a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x5181a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 712 | `0x5181ab` | **CBRANCH** | `` | `(ram, 0x5181be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x5181ad` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 714 | `0x5181ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x5181ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x5181b3` | **FLOAT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 717 | `0x5181b9` | **BRANCH** | `` | `(ram, 0x5182e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 718 | `0x5181be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 719 | `0x5181c1` | **CBRANCH** | `` | `(ram, 0x5182e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x5181c7` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 721 | `0x5181c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 722 | `0x5181c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x5181cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x5181cf` | **CBRANCH** | `` | `(ram, 0x5182e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x5181d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x5181dd` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x5181e5` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x5181ed` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x5181fc` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 730 | `0x5181fc` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5181fc` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5181fc` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5181fc` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5181fc` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5181fc` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5181fc` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5181fc` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5181fc` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5181fc` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5181fc` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5181fc` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5181fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5181fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5181fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x518207` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 752 | `0x518207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 753 | `0x518207` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x51820e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 755 | `0x518212` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 756 | `0x518217` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 757 | `0x518217` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x518217` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x518217` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x518217` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x518217` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x518217` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x518217` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x518217` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x518217` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x518217` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x518217` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x518217` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x518217` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x518217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x518217` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x518224` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 779 | `0x518224` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x518224` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x518224` | **INDIRECT** | `(ram, 0x8cc7b4, 4)` | `(ram, 0x8cc7b4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x518224` | **INDIRECT** | `(ram, 0x8ccd0c, 4)` | `(ram, 0x8ccd0c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x518224` | **INDIRECT** | `(ram, 0x8ccd10, 4)` | `(ram, 0x8ccd10, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x518224` | **INDIRECT** | `(ram, 0x8ccd14, 4)` | `(ram, 0x8ccd14, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x518224` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x518224` | **INDIRECT** | `(ram, 0xb6f18c, 4)` | `(ram, 0xb6f18c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x518224` | **INDIRECT** | `(ram, 0xb7004c, 4)` | `(ram, 0xb7004c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x518224` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x518224` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x518224` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x518224` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x518224` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x518224` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x518224` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x518224` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x518224` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)