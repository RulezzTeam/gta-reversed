_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058cc80`

> **Function:** `FUN_0058cc80` | **Entry:** `0x58cc80` | **Total ops:** 859

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a820` | `0x71a820` | — | [method.md](../FUN_0071a820_0x71a820/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_0058d12f` | `0x409704` | — | [method.md](../thunk_FUN_0058d12f_0x409704/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| short | short | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58cc86` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x58cc86` | **COPY** | `(unique, 0x10000420, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x58cc8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (ram, 0xa44489, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x58cc8c` | **CBRANCH** | `` | `(ram, 0x58cda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x58cc97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaad40, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x58cc99` | **CBRANCH** | `` | `(ram, 0x58cda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x58cca4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaec0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x58cca6` | **CBRANCH** | `` | `(ram, 0x58cda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x58ccb0` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 9 | `0x58ccb0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58ccb0` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58ccb0` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58ccb0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58ccb0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58ccb0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x58ccb7` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x58ccb7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58ccb7` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58ccb7` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58ccb7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58ccb7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58ccb7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x58ccbc` | **INT2FLOAT** | `(unique, 0x100002b0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 39 | `0x58ccc5` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002b0, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x58cccb` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x58ccd5` | **INT2FLOAT** | `(unique, 0x100002c4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 42 | `0x58ccdb` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002c4, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x58cce1` | **FLOAT_MULT** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x58ccea` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x100002bc, 4), (unique, 0x1...` | Direct function call |
| 45 | `0x58ccea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58ccea` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58ccea` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58ccea` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58ccea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58ccea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58ccea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x58ccf1` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 60 | `0x58ccf1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58ccf1` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58ccf1` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58ccf1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58ccf1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58ccf1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x58ccf8` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 75 | `0x58ccf8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58ccf8` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58ccf8` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58ccf8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58ccf8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58ccf8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x58ccfd` | **INT2FLOAT** | `(unique, 0x100002d8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 90 | `0x58cd06` | **FLOAT_MULT** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002d8, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x58cd0c` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002cc, 4), (const, 0x43af0000, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x58cd15` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x100002d0, 4)` | Direct function call |
| 93 | `0x58cd15` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58cd15` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58cd15` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58cd15` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58cd15` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x58cd15` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x58cd15` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x58cd1c` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 108 | `0x58cd1c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58cd1c` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58cd1c` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58cd1c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58cd1c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58cd1c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x58cd23` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 123 | `0x58cd23` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58cd23` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58cd23` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58cd23` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58cd23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58cd23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58cd23` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x58cd3a` | **CALL** | `(unique, 0x10000421, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 138 | `0x58cd3a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58cd3a` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58cd3a` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58cd3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58cd3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58cd3a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58cd3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x58cd3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x58cd42` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 155 | `0x58cd42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58cd42` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58cd42` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58cd42` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58cd42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58cd42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58cd42` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x58cd4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x58cd56` | **CALL** | `(unique, 0x10000425, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x6, 4)` | Direct function call |
| 171 | `0x58cd56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58cd56` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58cd56` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58cd56` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58cd56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58cd56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58cd56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58cd56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x58cd5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x58cd5e` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 188 | `0x58cd5e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58cd5e` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58cd5e` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58cd5e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58cd5e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58cd5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x58cd63` | **INT2FLOAT** | `(unique, 0x100002ec, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 203 | `0x58cd6f` | **FLOAT_MULT** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002ec, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x58cd7a` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x58cd88` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 206 | `0x58cd92` | **INT2FLOAT** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 207 | `0x58cd99` | **CALL** | `` | `(ram, 0x71a820, 8), (unique, 0x1000014f, 4), (unique, 0x1...` | Direct function call |
| 208 | `0x58cd99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58cd99` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58cd99` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58cd99` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58cd99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58cd99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58cd99` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58cd99` | **PTRSUB** | `(unique, 0x1000040c, 4)` | `(const, 0x0, 4), (const, 0xbaaec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x58cda1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000420, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1), (ram, 0xa44489, 1...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4), (ram, 0xbaa398, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (ram, 0xbaa39c, 4), (ram, 0xbaa39c, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (ram, 0xbaa3a0, 2), (ram, 0xbaa3a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1), (ram, 0xbaae40, 1...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (ram, 0xbaafc0, 1), (ram, 0xbaafc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x58cda1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x58cda1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x58cda4` | **CBRANCH** | `` | `(ram, 0x58d222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x58cdaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaafc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x58cdb1` | **CBRANCH** | `` | `(ram, 0x58cea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x58cdbb` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 242 | `0x58cdbb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58cdbb` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58cdbb` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58cdbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58cdbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58cdbb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x58cdc2` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 257 | `0x58cdc2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58cdc2` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58cdc2` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58cdc2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58cdc2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58cdc2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x58cdc7` | **INT2FLOAT** | `(unique, 0x10000302, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 272 | `0x58cdd0` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x10000302, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x58cdd6` | **FLOAT_MULT** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x58cde0` | **INT2FLOAT** | `(unique, 0x1000030e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 275 | `0x58cde6` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(unique, 0x1000030e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x58cdef` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x1000030a, 4), (unique, 0x1...` | Direct function call |
| 277 | `0x58cdef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58cdef` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58cdef` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58cdef` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58cdef` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58cdef` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58cdef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x58cdf6` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 292 | `0x58cdf6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x58cdf6` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58cdf6` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58cdf6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58cdf6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58cdf6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x58cdfd` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 307 | `0x58cdfd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58cdfd` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58cdfd` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58cdfd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58cdfd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58cdfd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x58ce02` | **INT2FLOAT** | `(unique, 0x10000322, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 322 | `0x58ce0b` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(unique, 0x10000322, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x58ce11` | **FLOAT_MULT** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000316, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x58ce1a` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x1000031a, 4)` | Direct function call |
| 325 | `0x58ce1a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58ce1a` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58ce1a` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58ce1a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58ce1a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58ce1a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x58ce21` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 340 | `0x58ce21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58ce21` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x58ce21` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x58ce21` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x58ce21` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x58ce21` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x58ce21` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x58ce28` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 355 | `0x58ce28` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x58ce28` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x58ce28` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x58ce28` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x58ce28` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x58ce28` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x58ce28` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x58ce3f` | **CALL** | `(unique, 0x10000429, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 370 | `0x58ce3f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x58ce3f` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58ce3f` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58ce3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58ce3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58ce3f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58ce3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x58ce44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 386 | `0x58ce47` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 387 | `0x58ce47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58ce47` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58ce47` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58ce47` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58ce47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58ce47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58ce47` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x58ce51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x58ce5b` | **CALL** | `(unique, 0x1000042d, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x3, 4)` | Direct function call |
| 403 | `0x58ce5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58ce5b` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x58ce5b` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x58ce5b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x58ce5b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x58ce5b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x58ce5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x58ce60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 419 | `0x58ce63` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 420 | `0x58ce63` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x58ce63` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58ce63` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58ce63` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58ce63` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58ce63` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58ce63` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x58ce68` | **INT2FLOAT** | `(unique, 0x10000336, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 435 | `0x58ce74` | **FLOAT_MULT** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000336, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x58ce7f` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000032a, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x58ce8d` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 438 | `0x58ce97` | **INT2FLOAT** | `(unique, 0x100001cf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 439 | `0x58ce9e` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100001cf, 4), (unique, 0x1...` | Direct function call |
| 440 | `0x58ce9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x58ce9e` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58ce9e` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58ce9e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58ce9e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58ce9e` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58ce9e` | **PTRSUB** | `(unique, 0x10000410, 4)` | `(const, 0x0, 4), (const, 0xbaafc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (ram, 0xbaa39c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (ram, 0xbaa3a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (ram, 0xbaafc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x58cea6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x58cea6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x58ceab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaae40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x58cead` | **CBRANCH** | `` | `(ram, 0x58cfa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x58ceb7` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 472 | `0x58ceb7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58ceb7` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x58ceb7` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x58ceb7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x58ceb7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x58ceb7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x58cebe` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 487 | `0x58cebe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58cebe` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x58cebe` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x58cebe` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x58cebe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x58cebe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x58cebe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x58cec3` | **INT2FLOAT** | `(unique, 0x1000034b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 502 | `0x58cecc` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000034b, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x58ced2` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033f, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x58cedc` | **INT2FLOAT** | `(unique, 0x1000035f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 505 | `0x58cee2` | **FLOAT_MULT** | `(unique, 0x10000353, 4)` | `(unique, 0x1000035f, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x58cee8` | **FLOAT_MULT** | `(unique, 0x10000357, 4)` | `(unique, 0x10000353, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x58cef1` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x10000357, 4), (unique, 0x1...` | Direct function call |
| 508 | `0x58cef1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58cef1` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58cef1` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58cef1` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x58cef1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x58cef1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x58cef1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x58cef8` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 523 | `0x58cef8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x58cef8` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x58cef8` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x58cef8` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x58cef8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x58cef8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x58cef8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x58ceff` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 538 | `0x58ceff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x58ceff` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x58ceff` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x58ceff` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x58ceff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x58ceff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x58ceff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x58cf04` | **INT2FLOAT** | `(unique, 0x10000373, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 553 | `0x58cf0d` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0x10000373, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 554 | `0x58cf13` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000367, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x58cf1c` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x1000036b, 4)` | Direct function call |
| 556 | `0x58cf1c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x58cf1c` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58cf1c` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58cf1c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58cf1c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58cf1c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x58cf23` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 571 | `0x58cf23` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x58cf23` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58cf23` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x58cf23` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58cf23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x58cf23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x58cf23` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x58cf2a` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 586 | `0x58cf2a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x58cf2a` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x58cf2a` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x58cf2a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x58cf2a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x58cf2a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x58cf41` | **CALL** | `(unique, 0x10000431, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 601 | `0x58cf41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x58cf41` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x58cf41` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x58cf41` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x58cf41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x58cf41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x58cf41` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x58cf41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x58cf46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 617 | `0x58cf49` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 618 | `0x58cf49` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x58cf49` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x58cf49` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x58cf49` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x58cf49` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x58cf49` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x58cf49` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x58cf53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x58cf5d` | **CALL** | `(unique, 0x10000435, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x6, 4)` | Direct function call |
| 634 | `0x58cf5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x58cf5d` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58cf5d` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58cf5d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58cf5d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58cf5d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58cf5d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x58cf62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 650 | `0x58cf65` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 651 | `0x58cf65` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58cf65` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58cf65` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58cf65` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58cf65` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x58cf65` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x58cf65` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x58cf6a` | **INT2FLOAT** | `(unique, 0x10000387, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 666 | `0x58cf76` | **FLOAT_MULT** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000387, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x58cf81` | **FLOAT_MULT** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (const, 0x431b0000, 4)` | Floating-point multiplication |
| | | | | | |
| 668 | `0x58cf8f` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 669 | `0x58cf99` | **INT2FLOAT** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 670 | `0x58cfa0` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 671 | `0x58cfa0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x58cfa0` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x58cfa0` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58cfa0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x58cfa0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58cfa0` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x58cfa0` | **PTRSUB** | `(unique, 0x10000408, 4)` | `(const, 0x0, 4), (const, 0xbaae40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (ram, 0xbaa39c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (ram, 0xbaa3a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (ram, 0xbaafc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x58cfa8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x58cfa8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 700 | `0x58cfb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xbaa398, 4)` | Floating-point less-than |
| | | | | | |
| 701 | `0x58cfb9` | **CBRANCH** | `` | `(ram, 0x58cff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x58cfcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 703 | `0x58cfcd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58cfcd` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58cfcd` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58cfcd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58cfcd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58cfcd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x58cfd2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 718 | `0x58cfd8` | **INT2FLOAT** | `(unique, 0x100003a9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 719 | `0x58cfdc` | **CBRANCH** | `` | `(ram, 0x58cfe4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x58cfde` | **FLOAT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x100003a9, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 721 | `0x58cfe4` | **MULTIEQUAL** | `(unique, 0x1000039d, 4)` | `(unique, 0x100003a9, 4), (unique, 0x10000399, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x58cfe4` | **FLOAT_SUB** | `(unique, 0x100003a1, 4)` | `(ram, 0xbaa398, 4), (unique, 0x1000039d, 4)` | Floating-point subtraction |
| | | | | | |
| 723 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (unique, 0x100003a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (ram, 0xbaa39c, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (ram, 0xbaa3a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (ram, 0xbaafc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x58cff0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x58cff0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 737 | `0x58cff5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaf40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x58cff7` | **CBRANCH** | `` | `(ram, 0x58d222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x58d003` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xbaa398, 4), (const, 0x0, 4)` | Floating-point less-than |
| 740 | `0x58d003` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa398, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 741 | `0x58d00b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 742 | `0x58d00e` | **CBRANCH** | `` | `(ram, 0x58d222, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x58d024` | **BRANCHIND** | `` | `(ram, 0xbab1e0, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 744 | `0x58d02b` | **COPY** | `(ram, 0xbaa39c, 4)` | `(const, 0x43be0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x58d035` | **COPY** | `(ram, 0xbab1e0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x58d03e` | **BRANCH** | `` | `(ram, 0x58d12a, 1)` | Unconditional jump to target address |
| | | | | | |
| 747 | `0x58d051` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa39c, 4), (ram, 0x858ca0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 748 | `0x58d054` | **CBRANCH** | `` | `(ram, 0x58d08c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x58d05c` | **FLOAT_MULT** | `(unique, 0x100003c4, 4)` | `(ram, 0xbaa39c, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 750 | `0x58d06a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42200000, 4), (unique, 0x100003c4, 4)` | Floating-point less-than |
| | | | | | |
| 751 | `0x58d06d` | **CBRANCH** | `` | `(ram, 0x58d077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x58d071` | **COPY** | `(unique, 0x100003d8, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x58d077` | **MULTIEQUAL** | `(unique, 0x100003c8, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x58d07d` | **FLOAT_SUB** | `(unique, 0x100003d0, 4)` | `(ram, 0xbaa39c, 4), (unique, 0x100003c8, 4)` | Floating-point subtraction |
| | | | | | |
| 755 | `0x58d087` | **BRANCH** | `` | `(ram, 0x58d12a, 1)` | Unconditional jump to target address |
| | | | | | |
| 756 | `0x58d08c` | **COPY** | `(ram, 0xbab1e0, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x58d095` | **COPY** | `(ram, 0xbaa3a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x58d09e` | **BRANCH** | `` | `(ram, 0x58d12a, 1)` | Unconditional jump to target address |
| | | | | | |
| 759 | `0x58d0b5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 760 | `0x58d0b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x58d0b5` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbaafc0, 1)` | `(ram, 0xbaafc0, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x58d0b5` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x58d0b5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x58d0b5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x58d0b5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x58d0c1` | **INT_ADD** | `(register, 0x4, 2)` | `(ram, 0xbaa3a0, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 775 | `0x58d0d0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5dc, 2), (register, 0x4, 2)` | Signed integer less-than (<) |
| 776 | `0x58d0d0` | **CBRANCH** | `` | `(ram, 0x58d12a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x58d0d2` | **COPY** | `(ram, 0xbab1e0, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x58d0db` | **BRANCH** | `` | `(ram, 0x58d12a, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x58d0e3` | **FLOAT_MULT** | `(unique, 0x100003e6, 4)` | `(ram, 0xbaa39c, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x58d0e9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e6, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| | | | | | |
| 781 | `0x58d0f4` | **CBRANCH** | `` | `(ram, 0x58d0fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x58d0f8` | **COPY** | `(unique, 0x100003fa, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x58d0fe` | **MULTIEQUAL** | `(unique, 0x100003ea, 4)` | `(unique, 0x100003e6, 4), (unique, 0x100003fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x58d0fe` | **FLOAT_SUB** | `(unique, 0x100003ee, 4)` | `(ram, 0xbaa39c, 4), (unique, 0x100003ea, 4)` | Floating-point subtraction |
| | | | | | |
| 785 | `0x58d10a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ee, 4), (const, 0xc3be0000, 4)` | Floating-point less-than |
| | | | | | |
| 786 | `0x58d115` | **CBRANCH** | `` | `(ram, 0x58d12a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x58d117` | **COPY** | `(ram, 0xbab1e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x58d120` | **COPY** | `(ram, 0xbaa398, 4)` | `(const, 0x459c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x58d12a` | **CALL** | `` | `(ram, 0x409704, 8)` | Direct function call |
| 790 | `0x58d12a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 791 | `0x58d12a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x58d12a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 793 | `0x58d12a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x58d12a` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x58d12a` | **COPY** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1)` | Direct copy/assignment of a value |
| 796 | `0x58d12a` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1), (ram, 0xa44489, 1...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x58d12a` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x58d12a` | **COPY** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4)` | Direct copy/assignment of a value |
| 799 | `0x58d12a` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4), (ram, 0xbaa398, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x58d12a` | **INDIRECT** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x58d12a` | **COPY** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4)` | Direct copy/assignment of a value |
| 802 | `0x58d12a` | **MULTIEQUAL** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4), (unique, 0x100003ee, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x58d12a` | **INDIRECT** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)