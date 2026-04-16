# P-code Listing: `FUN_0058d240`

> **Function:** `FUN_0058d240` | **Entry:** `0x58d240` | **Total ops:** 299

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a820` | `0x71a820` | — | [method.md](../FUN_0071a820_0x71a820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58d246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaad40, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58d248` | **CBRANCH** | `` | `(ram, 0x58d481, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58d256` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3e0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3 | `0x58d263` | **CBRANCH** | `` | `(ram, 0x58d29b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x58d269` | **COPY** | `(ram, 0xbaa3c4, 4)` | `(const, 0xc2700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x58d273` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58d27d` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x58d287` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x58d291` | **CALL** | `` | `(ram, 0x588be0, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 9 | `0x58d291` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58d291` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58d291` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58d291` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58d291` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58d291` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58d291` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58d291` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58d291` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x58d29a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x58d29a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 20 | `0x58d29a` | **COPY** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4)` | Direct copy/assignment of a value |
| 21 | `0x58d29a` | **COPY** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4)` | Direct copy/assignment of a value |
| 22 | `0x58d29a` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 23 | `0x58d29a` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 24 | `0x58d29a` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 25 | `0x58d29a` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |
| 26 | `0x58d29a` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 27 | `0x58d29a` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x58d29b` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 29 | `0x58d29b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58d29b` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58d29b` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58d29b` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58d29b` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58d29b` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58d29b` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58d29b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58d29b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x58d2a2` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x58d2a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58d2a2` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58d2a2` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58d2a2` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58d2a2` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58d2a2` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58d2a2` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58d2a2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58d2a2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x58d2a9` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 49 | `0x58d2a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58d2a9` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58d2a9` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58d2a9` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58d2a9` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58d2a9` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58d2a9` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58d2a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58d2a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x58d2b0` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 59 | `0x58d2b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58d2b0` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58d2b0` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58d2b0` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58d2b0` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58d2b0` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58d2b0` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58d2b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58d2b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x58d2b7` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 69 | `0x58d2b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58d2b7` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58d2b7` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58d2b7` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58d2b7` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58d2b7` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58d2b7` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58d2b7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58d2b7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x58d2bc` | **INT2FLOAT** | `(unique, 0x10000131, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 79 | `0x58d2c5` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000131, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x58d2cb` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x58d2d5` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 82 | `0x58d2db` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x1000013d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x58d2e4` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000139, 4), (unique, 0x1...` | Direct function call |
| 84 | `0x58d2e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58d2e4` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58d2e4` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58d2e4` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58d2e4` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58d2e4` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58d2e4` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58d2e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58d2e4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x58d2ee` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 94 | `0x58d2f5` | **INT2FLOAT** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 95 | `0x58d2f9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x58d30a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000145, 4), (ram, 0xbaa3c4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 97 | `0x58d30d` | **CBRANCH** | `` | `(ram, 0x58d353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x58d31b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 99 | `0x58d31b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58d31b` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58d31b` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58d31b` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58d31b` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58d31b` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x58d31b` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x58d31b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58d31b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58d31b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x58d320` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 110 | `0x58d326` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 111 | `0x58d32a` | **CBRANCH** | `` | `(ram, 0x58d332, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x58d32c` | **FLOAT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000176, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x58d332` | **MULTIEQUAL** | `(unique, 0x10000162, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000015e, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x58d332` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x58d338` | **COPY** | `(ram, 0xbaa3a8, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x58d342` | **FLOAT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000166, 4), (ram, 0xbaa3c4, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x58d34e` | **BRANCH** | `` | `(ram, 0x58d3d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x58d353` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xbaa3e0, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x58d35f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42f00000, 4), (unique, 0x1000014d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 120 | `0x58d36a` | **CBRANCH** | `` | `(ram, 0x58d3ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x58d372` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(const, 0x42f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x58d388` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 123 | `0x58d388` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58d388` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58d388` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58d388` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58d388` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58d388` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58d388` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58d388` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58d388` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58d388` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x58d38d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 134 | `0x58d393` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x58d397` | **CBRANCH** | `` | `(ram, 0x58d39f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x58d399` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x10000190, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x58d39f` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x58d39f` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(ram, 0xbaa3a8, 4), (unique, 0x10000184, 4)` | Floating-point subtraction |
| | | | | | |
| 139 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (ram, 0xbaa3c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(unique, 0x1000014d, 4), (ram, 0xbaa3e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x58d3ab` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x58d3ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x58d3b1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xbaa3a8, 4), (const, 0x0, 4)` | Floating-point less-than |
| 150 | `0x58d3b1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3a8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 151 | `0x58d3b9` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x58d3bc` | **CBRANCH** | `` | `(ram, 0x58d3d9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x58d3be` | **COPY** | `(ram, 0xbaa3a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x58d3c8` | **COPY** | `(ram, 0xbaad40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x58d3cf` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (ram, 0xbaa3a8, 4), (ram, 0xbaa3a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xbaa3c4, 4)` | `(unique, 0x1000016a, 4), (ram, 0xbaa3c4, 4), (ram, 0xbaa3...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x58d3d9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x58d3d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x58d3db` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 167 | `0x58d3db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58d3db` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58d3db` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58d3db` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58d3db` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58d3db` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58d3db` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58d3db` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58d3db` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58d3db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x58d3e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 178 | `0x58d3e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58d3e9` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58d3e9` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58d3e9` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58d3e9` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58d3e9` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58d3e9` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58d3e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58d3e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58d3e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x58d3f9` | **CALL** | `(unique, 0x100001d5, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 189 | `0x58d3f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58d3f9` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58d3f9` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58d3f9` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58d3f9` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58d3f9` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58d3f9` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58d3f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58d3f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58d3f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58d3f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x58d3fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x58d401` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 202 | `0x58d401` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58d401` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58d401` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58d401` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58d401` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58d401` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58d401` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58d401` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58d401` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58d401` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x58d40f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 213 | `0x58d40f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58d40f` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58d40f` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58d40f` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58d40f` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58d40f` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58d40f` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58d40f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58d40f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58d40f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x58d421` | **CALL** | `(unique, 0x100001d9, 4)` | `(ram, 0x58fee0, 8), (register, 0x10, 4), (const, 0x6, 4),...` | Direct function call |
| 224 | `0x58d421` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58d421` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58d421` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58d421` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58d421` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58d421` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58d421` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58d421` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58d421` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58d421` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x58d421` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x58d426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x58d429` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 237 | `0x58d429` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58d429` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58d429` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58d429` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58d429` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58d429` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58d429` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58d429` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58d429` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58d429` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x58d42e` | **INT2FLOAT** | `(unique, 0x100001b1, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 248 | `0x58d434` | **INT2FLOAT** | `(unique, 0x100001c9, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 249 | `0x58d447` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001b1, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x58d44d` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0x42e60000, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x58d453` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001a5, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x58d45f` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001c9, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x58d461` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x58d467` | **FLOAT_SUB** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001bd, 4)` | Floating-point subtraction |
| | | | | | |
| 255 | `0x58d470` | **CALL** | `` | `(ram, 0x71a820, 8), (unique, 0x100001c1, 4), (unique, 0x1...` | Direct function call |
| 256 | `0x58d470` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58d470` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58d470` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58d470` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58d470` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58d470` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58d470` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58d470` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58d470` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58d470` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58d470` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xbaad40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x58d477` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 268 | `0x58d477` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58d477` | **INDIRECT** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58d477` | **INDIRECT** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58d477` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58d477` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58d477` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58d477` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58d477` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58d477` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58d477` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x58d480` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 279 | `0x58d480` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 280 | `0x58d480` | **COPY** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4)` | Direct copy/assignment of a value |
| 281 | `0x58d480` | **COPY** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4)` | Direct copy/assignment of a value |
| 282 | `0x58d480` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 283 | `0x58d480` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 284 | `0x58d480` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 285 | `0x58d480` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |
| 286 | `0x58d480` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 287 | `0x58d480` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x58d481` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x58d48c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 290 | `0x58d48c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 291 | `0x58d48c` | **COPY** | `(ram, 0xbaa3a8, 4)` | `(ram, 0xbaa3a8, 4)` | Direct copy/assignment of a value |
| 292 | `0x58d48c` | **COPY** | `(ram, 0xbaa3c4, 4)` | `(ram, 0xbaa3c4, 4)` | Direct copy/assignment of a value |
| 293 | `0x58d48c` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 294 | `0x58d48c` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 295 | `0x58d48c` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 296 | `0x58d48c` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |
| 297 | `0x58d48c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 298 | `0x58d48c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |