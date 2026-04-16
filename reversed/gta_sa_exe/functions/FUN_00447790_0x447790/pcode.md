# P-code Listing: `FUN_00447790`

> **Function:** `FUN_00447790` | **Entry:** `0x447790` | **Total ops:** 253

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447796` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (ram, 0x96c020, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x44779c` | **CBRANCH** | `` | `(ram, 0x447988, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4477a2` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x96c01c, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 3 | `0x4477a8` | **CBRANCH** | `` | `(ram, 0x447988, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4477ae` | **INT2FLOAT** | `(unique, 0x1000016f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 5 | `0x4477b7` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x1000016f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x4477bd` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x4477c7` | **INT2FLOAT** | `(unique, 0x10000183, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 8 | `0x4477cd` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x10000183, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x4477d3` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x4477dc` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x1000017b, 4), (unique, 0x1...` | Direct function call |
| 11 | `0x4477dc` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4477dc` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4477dc` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4477dc` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4477dc` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4477dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4477dc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4477dc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4477e3` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x4477e3` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4477e3` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4477e3` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4477e3` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4477e3` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4477e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4477e3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4477e3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4477ec` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 29 | `0x4477ec` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4477ec` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4477ec` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4477ec` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4477ec` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4477ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4477ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4477ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x4477f1` | **INT2FLOAT** | `(unique, 0x1000019b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 38 | `0x447800` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x1000019b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x447802` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x43660000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x447808` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000018f, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x44780f` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000193, 4)` | Direct function call |
| 42 | `0x44780f` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x44780f` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x44780f` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x44780f` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x44780f` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x44780f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x44780f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x44780f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x447816` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 51 | `0x447816` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x447816` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x447816` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x447816` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x447816` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x447816` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x447816` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x447816` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x44781d` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 60 | `0x44781d` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x44781d` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44781d` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44781d` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x44781d` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x44781d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x44781d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x44781d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x447822` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x447831` | **CALL** | `(unique, 0x100001fd, 4)` | `(ram, 0x58fea0, 8), (register, 0x10, 4), (const, 0x3, 4)` | Direct function call |
| 70 | `0x447831` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x447831` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x447831` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x447831` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x447831` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x447831` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x447831` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x447831` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x447831` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x447836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x447839` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 81 | `0x447839` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x447839` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x447839` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x447839` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x447839` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x447839` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x447839` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x447839` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x447840` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 90 | `0x447840` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x447840` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x447840` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x447840` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x447840` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x447840` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x447840` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x447840` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x447857` | **CALL** | `(unique, 0x10000201, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 99 | `0x447857` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x447857` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x447857` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x447857` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x447857` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x447857` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x447857` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x447857` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x447857` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x44785c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x44785f` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 110 | `0x44785f` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x44785f` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x44785f` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x44785f` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x44785f` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x44785f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x44785f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x44785f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x44786c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0x96c00c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x447878` | **CBRANCH** | `` | `(ram, 0x4478e0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x44787a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001dd, 4)` | Direct function call |
| 121 | `0x44787a` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x44787a` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x44787a` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x44787a` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x44787a` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x44787a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x44787a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x44787a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x44787a` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0x96c014, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x44789b` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4), (ram, 0x96c010, 4...` | Direct function call |
| 131 | `0x44789b` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x44789b` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x44789b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x44789b` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x44789b` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x44789b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x44789b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x44789b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x44789b` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x4478a0` | **INT2FLOAT** | `(unique, 0x100001b0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 141 | `0x4478ac` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001b0, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4478b7` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x431b0000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x4478c5` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 144 | `0x4478cf` | **INT2FLOAT** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 145 | `0x4478d6` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000103, 4), (unique, 0x1...` | Direct function call |
| 146 | `0x4478d6` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4478d6` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4478d6` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4478d6` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4478d6` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4478d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4478d6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4478d6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4478d6` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x4478df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 156 | `0x4478df` | **COPY** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4)` | Direct copy/assignment of a value |
| 157 | `0x4478df` | **COPY** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4)` | Direct copy/assignment of a value |
| 158 | `0x4478df` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 159 | `0x4478df` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 160 | `0x4478df` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 161 | `0x4478df` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 162 | `0x4478df` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 163 | `0x4478df` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4478e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0x96c010, 4)` | Signed integer less-than (<) |
| | | | | | |
| 165 | `0x4478e7` | **CBRANCH** | `` | `(ram, 0x44794a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4478e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001e1, 4)` | Direct function call |
| 167 | `0x4478e9` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4478e9` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4478e9` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4478e9` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4478e9` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4478e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4478e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4478e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4478e9` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0x96c014, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x447905` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4), (ram, 0x96c010, 4...` | Direct function call |
| 177 | `0x447905` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x447905` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x447905` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x447905` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x447905` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x447905` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x447905` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x447905` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x447905` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x44790a` | **INT2FLOAT** | `(unique, 0x100001c5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 187 | `0x447916` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001c5, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x447921` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0x431b0000, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x44792f` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 190 | `0x447939` | **INT2FLOAT** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 191 | `0x447940` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000013f, 4), (unique, 0x1...` | Direct function call |
| 192 | `0x447940` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x447940` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x447940` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x447940` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x447940` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x447940` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x447940` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x447940` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x447940` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x447949` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 202 | `0x447949` | **COPY** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4)` | Direct copy/assignment of a value |
| 203 | `0x447949` | **COPY** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4)` | Direct copy/assignment of a value |
| 204 | `0x447949` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 205 | `0x447949` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 206 | `0x447949` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 207 | `0x447949` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 208 | `0x447949` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 209 | `0x447949` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x44794a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001e5, 4)` | Direct function call |
| 211 | `0x44794a` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x44794a` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x44794a` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x44794a` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x44794a` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x44794a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x44794a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x44794a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x44794a` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0x96c014, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x44794f` | **INT2FLOAT** | `(unique, 0x100001d9, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 221 | `0x44795b` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d9, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x447964` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x431b0000, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x44796d` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 224 | `0x447977` | **INT2FLOAT** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 225 | `0x44797e` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000157, 4), (unique, 0x1...` | Direct function call |
| 226 | `0x44797e` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x44797e` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x44797e` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x44797e` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x44797e` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x44797e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x44797e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x44797e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x447987` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 235 | `0x447987` | **COPY** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4)` | Direct copy/assignment of a value |
| 236 | `0x447987` | **COPY** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4)` | Direct copy/assignment of a value |
| 237 | `0x447987` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 238 | `0x447987` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 239 | `0x447987` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 240 | `0x447987` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 241 | `0x447987` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 242 | `0x447987` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x447988` | **COPY** | `(ram, 0x96c014, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x447990` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 245 | `0x447990` | **COPY** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4)` | Direct copy/assignment of a value |
| 246 | `0x447990` | **COPY** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4)` | Direct copy/assignment of a value |
| 247 | `0x447990` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 248 | `0x447990` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 249 | `0x447990` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 250 | `0x447990` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 251 | `0x447990` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 252 | `0x447990` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |