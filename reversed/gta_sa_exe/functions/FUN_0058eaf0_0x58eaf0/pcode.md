_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058eaf0`

> **Function:** `FUN_0058eaf0` | **Entry:** `0x58eaf0` | **Total ops:** 3364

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
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00588b60` | `0x588b60` | — | [method.md](../FUN_00588b60_0x588b60/method.md) | No |
| `FUN_00589270` | `0x589270` | — | [method.md](../FUN_00589270_0x589270/method.md) | No |
| `FUN_005890a0` | `0x5890a0` | — | [method.md](../FUN_005890a0_0x5890a0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_00589190` | `0x589190` | — | [method.md](../FUN_00589190_0x589190/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_0058d7d0` | `0x58d7d0` | — | [method.md](../FUN_0058d7d0_0x58d7d0/method.md) | No |
| `FUN_005893b0` | `0x5893b0` | — | [method.md](../FUN_005893b0_0x5893b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| byte | byte | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| float | float | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58eaf6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x58eb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x58eb03` | **PTRSUB** | `(unique, 0x100009f6, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x58eb03` | **INT_MULT** | `(unique, 0x10000a0a, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 4 | `0x58eb03` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100009f6, 4), (unique, 0x10000a0a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x58eb09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa400, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x58eb14` | **CBRANCH** | `` | `(ram, 0x58ec30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x58eb1e` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x58eb1e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58eb1e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58eb1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58eb1e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58eb1e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58eb1e` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58eb1e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58eb1e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x58eb23` | **INT2FLOAT** | `(unique, 0x10000849, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 30 | `0x58eb29` | **FLOAT_MULT** | `(unique, 0x1000083d, 4)` | `(unique, 0x10000849, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x58eb2f` | **FLOAT_MULT** | `(unique, 0x10000841, 4)` | `(unique, 0x1000083d, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x58eb39` | **INT2FLOAT** | `(unique, 0x1000085d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 33 | `0x58eb3f` | **FLOAT_MULT** | `(unique, 0x10000851, 4)` | `(unique, 0x1000085d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x58eb45` | **FLOAT_MULT** | `(unique, 0x10000855, 4)` | `(unique, 0x10000851, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x58eb4e` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000855, 4), (unique, 0x1...` | Direct function call |
| 36 | `0x58eb4e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58eb4e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58eb4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58eb4e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58eb4e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58eb4e` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58eb4e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58eb4e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x58eb55` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x0, 4)` | Direct function call |
| 58 | `0x58eb55` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58eb55` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58eb55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58eb55` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58eb55` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58eb55` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58eb55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58eb55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x58eb5c` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 80 | `0x58eb5c` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58eb5c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58eb5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58eb5c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58eb5c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58eb5c` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58eb5c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58eb5c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x58eb63` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 102 | `0x58eb63` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58eb63` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58eb63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x58eb63` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x58eb63` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58eb63` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58eb63` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58eb63` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x58eb6a` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 124 | `0x58eb6a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58eb6a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58eb6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58eb6a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58eb6a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58eb6a` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58eb6a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58eb6a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x58eb71` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 146 | `0x58eb71` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58eb71` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58eb71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58eb71` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58eb71` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58eb71` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58eb71` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58eb71` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x58eb88` | **CALL** | `(unique, 0x10000bba, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 168 | `0x58eb88` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58eb88` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58eb88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58eb88` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58eb88` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58eb88` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58eb88` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58eb88` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58eb88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x58eb8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x58eb90` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 192 | `0x58eb90` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58eb90` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58eb90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58eb90` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58eb90` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58eb90` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58eb90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58eb90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x58eba5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x58ebaf` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 215 | `0x58ebaf` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58ebaf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58ebaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58ebaf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58ebaf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58ebaf` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x58ebaf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58ebaf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58ebaf` | **COPY** | `(unique, 0x100009f2, 4)` | `(const, 0x859a6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x58ebb4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x58ebbc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x58ebc1` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| 240 | `0x58ebc1` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58ebc1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58ebc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58ebc1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58ebc1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58ebc1` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58ebc1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58ebc1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x58ebcb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x58ebd5` | **CALL** | `(unique, 0x10000bbe, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 263 | `0x58ebd5` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58ebd5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58ebd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58ebd5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58ebd5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x58ebd5` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x58ebd5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58ebd5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58ebd5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x58ebda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x58ebdd` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 287 | `0x58ebdd` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58ebdd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58ebdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58ebdd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x58ebdd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58ebdd` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x58ebdd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x58ebdd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x58ebe2` | **INT2FLOAT** | `(unique, 0x10000889, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 309 | `0x58ebe8` | **INT2FLOAT** | `(unique, 0x10000871, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 310 | `0x58ebf1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x58ebf9` | **FLOAT_MULT** | `(unique, 0x10000865, 4)` | `(unique, 0x10000871, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x58ec02` | **FLOAT_MULT** | `(unique, 0x10000869, 4)` | `(unique, 0x10000865, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x58ec12` | **FLOAT_MULT** | `(unique, 0x10000879, 4)` | `(unique, 0x10000889, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x58ec14` | **FLOAT_MULT** | `(unique, 0x1000087d, 4)` | `(unique, 0x10000879, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x58ec1a` | **FLOAT_SUB** | `(unique, 0x10000881, 4)` | `(unique, 0x10000889, 4), (unique, 0x1000087d, 4)` | Floating-point subtraction |
| | | | | | |
| 316 | `0x58ec21` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000881, 4), (unique, 0x1...` | Direct function call |
| 317 | `0x58ec21` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58ec21` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58ec21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58ec21` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x58ec21` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58ec21` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58ec21` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58ec21` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x58ec28` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 339 | `0x58ec28` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x58ec28` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58ec28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x58ec28` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x58ec28` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58ec28` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58ec28` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58ec28` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x58ec30` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 361 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x58ec30` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x58ec30` | **COPY** | `(unique, 0x10000a6e, 4)` | `(ram, 0xbaa434, 4)` | Direct copy/assignment of a value |
| 383 | `0x58ec30` | **COPY** | `(unique, 0x10000a72, 4)` | `(ram, 0xbaa438, 4)` | Direct copy/assignment of a value |
| 384 | `0x58ec30` | **COPY** | `(unique, 0x10000a76, 4)` | `(ram, 0xbaa43c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x58ec3b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 386 | `0x58ec49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a06, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x58ec49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc2, 4)` | Load value from memory address |
| 388 | `0x58ec49` | **PTRSUB** | `(unique, 0x10000a06, 4)` | `(const, 0x0, 4), (const, 0xb7ce7c, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x58ec49` | **CAST** | `(unique, 0x10000bc2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x58ec4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xbaa440, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x58ec63` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(ram, 0xbaa43c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x58ec67` | **CBRANCH** | `` | `(ram, 0x58ed64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 393 | `0x58ec67` | **COPY** | `(unique, 0x10000baa, 4)` | `(unique, 0x10000a72, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x58ec6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x58ec72` | **CBRANCH** | `` | `(ram, 0x58ecd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x58ec74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x58ec75` | **CBRANCH** | `` | `(ram, 0x58ecd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x58ec77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x58ec7a` | **CBRANCH** | `` | `(ram, 0x58ecd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x58ec7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x58ec7e` | **CBRANCH** | `` | `(ram, 0x58ed59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 402 | `0x58ec7e` | **COPY** | `(unique, 0x10000b9a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x58ec84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x58ec87` | **CBRANCH** | `` | `(ram, 0x58ed59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 405 | `0x58ec87` | **COPY** | `(unique, 0x10000b9e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x58ec8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a6e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x58ec8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000baa, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x58ec8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x58ec8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x58ec90` | **CBRANCH** | `` | `(ram, 0x58ed20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x58ec96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x58ec97` | **CBRANCH** | `` | `(ram, 0x58ece6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x58ec99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x58ec9a` | **CBRANCH** | `` | `(ram, 0x58ed40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x58ecb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 416 | `0x58ecb2` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x58ecb2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x58ecb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x58ecb2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x58ecb2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x58ecb2` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x58ecb2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x58ecb2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58ecb2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x58ecb7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 439 | `0x58ecbd` | **INT2FLOAT** | `(unique, 0x100002d6, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 440 | `0x58ecc1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 441 | `0x58eccc` | **CBRANCH** | `` | `(ram, 0x58ed40, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x58ecce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x58ecd0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x58ecd2` | **BRANCH** | `` | `(ram, 0x58ed40, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x58ecd4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x58ecd6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000baa, 4), (unique, 0x10000baa, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x58ecdb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x58ece0` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x58ece4` | **BRANCH** | `` | `(ram, 0x58ec8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x58ecf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 451 | `0x58ecf8` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58ecf8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58ecf8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58ecf8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58ecf8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58ecf8` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58ecf8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58ecf8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58ecf8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x58ecfd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 474 | `0x58ed03` | **INT2FLOAT** | `(unique, 0x100002e2, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 475 | `0x58ed0f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x100002e2, 4)` | Floating-point less-than |
| | | | | | |
| 476 | `0x58ed12` | **CBRANCH** | `` | `(ram, 0x58ed40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x58ed14` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x58ed19` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x58ed1e` | **BRANCH** | `` | `(ram, 0x58ed40, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x58ed20` | **INT2FLOAT** | `(unique, 0x100002ee, 4)` | `(unique, 0x10000bc6, 4)` | P-code operation |
| 481 | `0x58ed20` | **CAST** | `(unique, 0x10000bc6, 4)` | `(stack, 0xfffffffffffffe60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x58ed24` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x58ed31` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x461c4000, 4), (unique, 0x100002ee, 4)` | Floating-point less-than |
| | | | | | |
| 484 | `0x58ed34` | **CBRANCH** | `` | `(ram, 0x58ed40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x58ed36` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x58ed3b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x58ed40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x58ed40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4), (ram, 0xbaa400, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4), (ram, 0xbaa404, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4), (ram, 0xbaa408, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4), (ram, 0xbaa410, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4), (ram, 0xbaa424, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4), (ram, 0xbaa428, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4), (ram, 0xbaa430, 4...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4), (ram, 0xbaa434, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4), (ram, 0xbaa438, 4...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4), (ram, 0xbaa440, 4...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x58ed40` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x58ed40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x58ed52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 512 | `0x58ed52` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58ed52` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x58ed52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58ed52` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58ed52` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x58ed52` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x58ed52` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x58ed52` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x58ed52` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x58ed57` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe60, 4), (register, 0x0, 4)` | Integer addition |
| 535 | `0x58ed57` | **COPY** | `(unique, 0x10000ba2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x58ed64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 537 | `0x58ed66` | **CBRANCH** | `` | `(ram, 0x58ee2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 538 | `0x58ed66` | **COPY** | `(unique, 0x10000b8e, 4)` | `(ram, 0xbaa440, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x58ed6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 540 | `0x58ed6f` | **CBRANCH** | `` | `(ram, 0x58ee2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x58ed77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x58ed78` | **CBRANCH** | `` | `(ram, 0x58edf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x58ed7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 544 | `0x58ed7b` | **CBRANCH** | `` | `(ram, 0x58edb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x58ed7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa434, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x58ed7e` | **CBRANCH** | `` | `(ram, 0x58ee12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x58ed96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 548 | `0x58ed96` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x58ed96` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x58ed96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x58ed96` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x58ed96` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58ed96` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58ed96` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58ed96` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58ed96` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x58ed9b` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000a72, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 571 | `0x58eda1` | **INT2FLOAT** | `(unique, 0x10000312, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 572 | `0x58eda5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 573 | `0x58edb0` | **CBRANCH** | `` | `(ram, 0x58ee12, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x58edb2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x58edb4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x58edb6` | **BRANCH** | `` | `(ram, 0x58ee12, 1)` | Unconditional jump to target address |
| | | | | | |
| 577 | `0x58edca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 578 | `0x58edca` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x58edca` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58edca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x58edca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58edca` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x58edca` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x58edca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x58edca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x58edca` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x58edcf` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000a72, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 601 | `0x58edd5` | **INT2FLOAT** | `(unique, 0x1000031e, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 602 | `0x58ede1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x1000031e, 4)` | Floating-point less-than |
| | | | | | |
| 603 | `0x58ede4` | **CBRANCH** | `` | `(ram, 0x58ee12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x58ede6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x58edeb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x58edf0` | **BRANCH** | `` | `(ram, 0x58ee12, 1)` | Unconditional jump to target address |
| | | | | | |
| 607 | `0x58edf2` | **INT2FLOAT** | `(unique, 0x1000032a, 4)` | `(ram, 0xbaa43c, 4)` | P-code operation |
| | | | | | |
| 608 | `0x58edf6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x58ee03` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x461c4000, 4), (unique, 0x1000032a, 4)` | Floating-point less-than |
| | | | | | |
| 610 | `0x58ee06` | **CBRANCH** | `` | `(ram, 0x58ee12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x58ee08` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x58ee0d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x58ee12` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a6e, 4), (unique, 0x10000a6e, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x58ee12` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000baa, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4), (ram, 0xbaa400, 4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4), (ram, 0xbaa404, 4...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4), (ram, 0xbaa408, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4), (ram, 0xbaa410, 4...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4), (ram, 0xbaa424, 4...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4), (ram, 0xbaa428, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4), (ram, 0xbaa430, 4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4), (ram, 0xbaa434, 4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4), (ram, 0xbaa438, 4...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4), (ram, 0xbaa440, 4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x58ee12` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x58ee12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x58ee24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 638 | `0x58ee24` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58ee24` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58ee24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58ee24` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58ee24` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58ee24` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58ee24` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58ee24` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58ee24` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x58ee29` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000a76, 4), (register, 0x0, 4)` | Integer addition |
| 661 | `0x58ee29` | **COPY** | `(unique, 0x10000a96, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 662 | `0x58ee29` | **COPY** | `(unique, 0x10000ada, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 663 | `0x58ee29` | **COPY** | `(unique, 0x10000b96, 4)` | `(ram, 0xbaa440, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x58ee2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 665 | `0x58ee2b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x58ee2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a6e, 4), (unique, 0x10000a6e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x58ee2b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000baa, 4), (unique, 0x10000baa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4), (ram, 0xbaa400, 4...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4), (ram, 0xbaa404, 4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4), (ram, 0xbaa408, 4...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4), (ram, 0xbaa410, 4...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4), (ram, 0xbaa424, 4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4), (ram, 0xbaa428, 4...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4), (ram, 0xbaa430, 4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x58ee2b` | **MULTIEQUAL** | `(unique, 0x10000ba6, 4)` | `(unique, 0x10000b8e, 4), (unique, 0x10000b8e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x58ee2b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x58ee2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x58ee2b` | **COPY** | `(ram, 0xbaa440, 4)` | `(unique, 0x10000ba6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x58ee3f` | **CBRANCH** | `` | `(ram, 0x58f1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 689 | `0x58ee3f` | **COPY** | `(unique, 0x10000b82, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 690 | `0x58ee3f` | **COPY** | `(unique, 0x10000b8a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x58ee5a` | **INT2FLOAT** | `(unique, 0x100008ae, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 692 | `0x58ee60` | **FLOAT_MULT** | `(unique, 0x100008a2, 4)` | `(unique, 0x100008ae, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 693 | `0x58ee66` | **FLOAT_MULT** | `(unique, 0x100008a6, 4)` | `(unique, 0x100008a2, 4), (const, 0x429a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 694 | `0x58ee70` | **CALL** | `` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100008...` | Direct function call |
| 695 | `0x58ee70` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x58ee70` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x58ee70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x58ee70` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x58ee70` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(unique, 0x10000b82, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(unique, 0x10000b8a, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(register, 0xc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58ee70` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58ee70` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58ee70` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58ee70` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x58ee75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 718 | `0x58ee75` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x58ee75` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x58ee75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x58ee75` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x58ee75` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x58ee75` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x58ee75` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x58ee75` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x58ee75` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x58ee8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 741 | `0x58ee8f` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x58ee8f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x58ee8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x58ee8f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x58ee8f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x58ee8f` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x58ee8f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x58ee8f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x58ee8f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x58ee9a` | **CALL** | `` | `(ram, 0x589270, 8), (stack, 0xfffffffffffffe6c, 4), (regi...` | Direct function call |
| 764 | `0x58ee9a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x58ee9a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x58ee9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x58ee9a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x58ee9a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x58ee9a` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x58ee9a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x58ee9a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x58ee9a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x58eea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x58eea9` | **CBRANCH** | `` | `(ram, 0x58ef15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x58eebc` | **INT2FLOAT** | `(unique, 0x100008c7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 789 | `0x58eec8` | **FLOAT_MULT** | `(unique, 0x100008bb, 4)` | `(unique, 0x100008c7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 790 | `0x58eece` | **FLOAT_MULT** | `(unique, 0x100008bf, 4)` | `(unique, 0x100008bb, 4), (const, 0x43420000, 4)` | Floating-point multiplication |
| | | | | | |
| 791 | `0x58eed8` | **CALL** | `(unique, 0x10000bca, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100008...` | Direct function call |
| 792 | `0x58eed8` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x58eed8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x58eed8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x58eed8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x58eed8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x58eed8` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)