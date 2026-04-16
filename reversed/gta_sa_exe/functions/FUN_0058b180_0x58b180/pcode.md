_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058b180`

> **Function:** `FUN_0058b180` | **Entry:** `0x58b180` | **Total ops:** 1057

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00588b60` | `0x588b60` | — | [method.md](../FUN_00588b60_0x588b60/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| long | long | — |
| undefined1 | undefined1 | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b180` | **COPY** | `(unique, 0x10000405, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x58b18b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaec0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x58b18d` | **CBRANCH** | `` | `(ram, 0x58b19c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x58b194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x58b196` | **CBRANCH** | `` | `(ram, 0x58b6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x58b1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x58b1a3` | **CBRANCH** | `` | `(ram, 0x58b6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x58b1a9` | **INT2FLOAT** | `(unique, 0x100002de, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 8 | `0x58b1b7` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002de, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x58b1c8` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002d2, 4), (const, 0x43140000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x58b1da` | **CALL** | `(unique, 0x10000415, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100002...` | Direct function call |
| 11 | `0x58b1da` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58b1da` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58b1da` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58b1da` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58b1da` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58b1da` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58b1da` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58b1da` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58b1da` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58b1da` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58b1da` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58b1da` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58b1da` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58b1da` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58b1da` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58b1da` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58b1da` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58b1da` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000415, 10)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x58b1df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 30 | `0x58b1e8` | **CALL** | `(unique, 0x1000041f, 10)` | `(ram, 0x588b60, 8), (const, 0x1, 4), (unique, 0xa900, 4)` | Direct function call |
| 31 | `0x58b1e8` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58b1e8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58b1e8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58b1e8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58b1e8` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58b1e8` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58b1e8` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58b1e8` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58b1e8` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58b1e8` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58b1e8` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58b1e8` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58b1e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58b1e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58b1e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58b1e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58b1e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58b1e8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000041f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x58b1ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 50 | `0x58b1f8` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100002d2, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x58b203` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100002d6, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x58b20b` | **CALL** | `(unique, 0x10000429, 10)` | `(ram, 0x588b60, 8), (unique, 0x10000405, 1), (unique, 0x1...` | Direct function call |
| 53 | `0x58b20b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58b20b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58b20b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58b20b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58b20b` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58b20b` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58b20b` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58b20b` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58b20b` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58b20b` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58b20b` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58b20b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58b20b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58b20b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58b20b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58b20b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58b20b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58b20b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000429, 10)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x58b210` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x58b219` | **CALL** | `(unique, 0x10000433, 10)` | `(ram, 0x588b60, 8), (const, 0x1, 4), (unique, 0xa900, 4)` | Direct function call |
| 73 | `0x58b219` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58b219` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58b219` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58b219` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58b219` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58b219` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58b219` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58b219` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58b219` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58b219` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58b219` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58b219` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58b219` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58b219` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58b219` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58b219` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58b219` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58b219` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000433, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x58b21e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 92 | `0x58b22c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x58b22e` | **CBRANCH** | `` | `(ram, 0x58b24c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x58b234` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x100002d2, 4), (const, 0x42900000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x58b23e` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0x1000010c, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x58b244` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000010c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x58b24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x58b24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0xa900, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x58b24e` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 100 | `0x58b24e` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58b24e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58b24e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58b24e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58b24e` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x58b24e` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x58b24e` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58b24e` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58b24e` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58b24e` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58b24e` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58b24e` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58b24e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58b24e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58b24e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58b24e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58b24e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x58b255` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 118 | `0x58b255` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58b255` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58b255` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58b255` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58b255` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58b255` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58b255` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58b255` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58b255` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58b255` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58b255` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58b255` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58b255` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58b255` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58b255` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58b255` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58b255` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x58b25a` | **INT2FLOAT** | `(unique, 0x100002eb, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 136 | `0x58b263` | **FLOAT_MULT** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002eb, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x58b26d` | **INT2FLOAT** | `(unique, 0x100002ff, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 138 | `0x58b273` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ff, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x58b279` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002f3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x58b282` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100002f7, 4), (unique, 0x1...` | Direct function call |
| 141 | `0x58b282` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58b282` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58b282` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58b282` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58b282` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58b282` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58b282` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58b282` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58b282` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58b282` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58b282` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58b282` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58b282` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58b282` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58b282` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58b282` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58b282` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x58b289` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 159 | `0x58b289` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58b289` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58b289` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58b289` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58b289` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58b289` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58b289` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58b289` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58b289` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58b289` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58b289` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58b289` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58b289` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58b289` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58b289` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58b289` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58b289` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x58b28f` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 177 | `0x58b28f` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58b28f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58b28f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58b28f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58b28f` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58b28f` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58b28f` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58b28f` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58b28f` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58b28f` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58b28f` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58b28f` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58b28f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58b28f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58b28f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58b28f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58b28f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x58b296` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 195 | `0x58b296` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58b296` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58b296` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58b296` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58b296` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58b296` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58b296` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58b296` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58b296` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58b296` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58b296` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58b296` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58b296` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58b296` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58b296` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58b296` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58b296` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x58b29b` | **INT2FLOAT** | `(unique, 0x10000313, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 213 | `0x58b2a4` | **FLOAT_MULT** | `(unique, 0x10000307, 4)` | `(unique, 0x10000313, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x58b2aa` | **FLOAT_MULT** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000307, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x58b2b3` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x1000030b, 4)` | Direct function call |
| 216 | `0x58b2b3` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58b2b3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58b2b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58b2b3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58b2b3` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58b2b3` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58b2b3` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58b2b3` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58b2b3` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58b2b3` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58b2b3` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58b2b3` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58b2b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58b2b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x58b2ba` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 234 | `0x58b2ba` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58b2ba` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58b2ba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x58b2ba` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58b2ba` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58b2ba` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58b2ba` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58b2ba` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58b2ba` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58b2ba` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58b2ba` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58b2ba` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58b2ba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58b2ba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58b2ba` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58b2ba` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58b2ba` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x58b2ce` | **CALL** | `(unique, 0x1000043d, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 252 | `0x58b2ce` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58b2ce` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58b2ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58b2ce` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58b2ce` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58b2ce` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58b2ce` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58b2ce` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58b2ce` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58b2ce` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58b2ce` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58b2ce` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58b2ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58b2ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58b2ce` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58b2ce` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58b2ce` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58b2ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x58b2d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x58b2d6` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 272 | `0x58b2d6` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58b2d6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58b2d6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58b2d6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58b2d6` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58b2d6` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58b2d6` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58b2d6` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58b2d6` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x58b2d6` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x58b2d6` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58b2d6` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58b2d6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58b2d6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58b2d6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58b2d6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58b2d6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58b2d6` | **COPY** | `(unique, 0x10000406, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 290 | `0x58b2d6` | **COPY** | `(unique, 0x1000040a, 1)` | `(ram, 0xba17c0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x58b2ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x58b2ec` | **CBRANCH** | `` | `(ram, 0x58b2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x58b2ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba17c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x58b2f0` | **CBRANCH** | `` | `(ram, 0x58b2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x58b2f2` | **COPY** | `(ram, 0xbaa38a, 1)` | `(ram, 0xba17c0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x58b2f8` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xbaa394, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x58b2f8` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x58b2fd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba1806, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x58b302` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x58b307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 301 | `0x58b307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x58b307` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x58b307` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x58b307` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x58b307` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (ram, 0xb7d077, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (ram, 0xba178c, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (ram, 0xba17c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (ram, 0xba18d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x58b307` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x58b30a` | **CBRANCH** | `` | `(ram, 0x58b30f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x58b30c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 321 | `0x58b30c` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58b30c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x58b30c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x58b30c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58b30c` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58b30c` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58b30c` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58b30c` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58b30c` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58b30c` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58b30c` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58b30c` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58b30c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58b30c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x58b30f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (ram, 0xb7d077, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (ram, 0xba178c, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (ram, 0xba17c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (ram, 0xba18d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x58b30f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x58b312` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x58b313` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 352 | `0x58b313` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x58b314` | **CBRANCH** | `` | `(ram, 0x58b307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x58b316` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba18d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x58b31d` | **CBRANCH** | `` | `(ram, 0x58b6c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x58b323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000040a, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x58b326` | **CBRANCH** | `` | `(ram, 0x58b42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x58b331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa38a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x58b333` | **CBRANCH** | `` | `(ram, 0x58b341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x58b339` | **COPY** | `(ram, 0xbaa388, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x58b33f` | **BRANCH** | `` | `(ram, 0x58b347, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x58b347` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa388, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 363 | `0x58b347` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x58b34a` | **COPY** | `(ram, 0xbaa38a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x58b351` | **CBRANCH** | `` | `(ram, 0x58b368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x58b353` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xbaa388, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 367 | `0x58b35f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x32, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 368 | `0x58b35f` | **CBRANCH** | `` | `(ram, 0x58b368, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x58b361` | **COPY** | `(ram, 0xbaa388, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x58b368` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (register, 0x0, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x58b36a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x58b374` | **CALL** | `(unique, 0x1000044b, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 373 | `0x58b374` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58b374` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58b374` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58b374` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58b374` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58b374` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58b374` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58b374` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58b374` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58b374` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58b374` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58b374` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58b374` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58b374` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58b374` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58b374` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58b374` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58b374` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x58b379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 392 | `0x58b37c` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 393 | `0x58b37c` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58b37c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58b37c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58b37c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58b37c` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58b37c` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58b37c` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58b37c` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x58b37c` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x58b37c` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x58b37c` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58b37c` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58b37c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58b37c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x58b389` | **INT_AND** | `(unique, 0xad400, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4, 1)` | Bitwise AND |
| 411 | `0x58b389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x58b38b` | **CBRANCH** | `` | `(ram, 0x58b39a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x58b38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa388, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x58b394` | **CBRANCH** | `` | `(ram, 0x58b49d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x58b39a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x58b3a4` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100003d8, 4), (unique, 0x7...` | Direct function call |
| 417 | `0x58b3a4` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x58b3a4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x58b3a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x58b3a4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x58b3a4` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x58b3a4` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58b3a4` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x58b3a4` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x58b3a4` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x58b3a4` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x58b3a4` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x58b3a4` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58b3a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58b3a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x58b3a4` | **PTRSUB** | `(unique, 0x100003d8, 4)` | `(const, 0x0, 4), (const, 0xba1796, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x58b3a9` | **INT2FLOAT** | `(unique, 0x10000332, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 436 | `0x58b3bc` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x10000332, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x58b3be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x58b3c4` | **FLOAT_MULT** | `(unique, 0x10000326, 4)` | `(unique, 0x10000322, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x58b3cb` | **FLOAT_SUB** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000326, 4)` | Floating-point subtraction |
| | | | | | |
| 440 | `0x58b3d2` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000032a, 4), (stack, 0xff...` | Direct function call |
| 441 | `0x58b3d2` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58b3d2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x58b3d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58b3d2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58b3d2` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58b3d2` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58b3d2` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58b3d2` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58b3d2` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58b3d2` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58b3d2` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58b3d2` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58b3d2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58b3d2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58b3d2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58b3d2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x58b3d2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x58b3df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba178c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x58b3e1` | **CBRANCH** | `` | `(ram, 0x58b49d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x58b3f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100003d4, 4)` | Direct function call |
| 461 | `0x58b3f1` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x58b3f1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x58b3f1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x58b3f1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x58b3f1` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x58b3f1` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x58b3f1` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58b3f1` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58b3f1` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58b3f1` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58b3f1` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58b3f1` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58b3f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58b3f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58b3f1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58b3f1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58b3f1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x58b3f1` | **PTRSUB** | `(unique, 0x100003d4, 4)` | `(const, 0x0, 4), (const, 0xba178c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x58b3f6` | **INT2FLOAT** | `(unique, 0x10000357, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 480 | `0x58b404` | **FLOAT_MULT** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000357, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x58b40d` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000033b, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x58b40f` | **FLOAT_SUB** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000357, 4), (unique, 0x1000033f, 4)` | Floating-point subtraction |
| | | | | | |
| 483 | `0x58b413` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033b, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x58b419` | **FLOAT_SUB** | `(unique, 0x10000347, 4)` | `(unique, 0x1000034b, 4), (unique, 0x10000343, 4)` | Floating-point subtraction |
| | | | | | |
| 485 | `0x58b420` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000347, 4), (stack, 0xff...` | Direct function call |
| 486 | `0x58b420` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x58b420` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58b420` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58b420` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58b420` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x58b420` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x58b420` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x58b420` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x58b420` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x58b420` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x58b420` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x58b420` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x58b420` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x58b420` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x58b420` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x58b420` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x58b420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x58b428` | **BRANCH** | `` | `(ram, 0x58b49d, 1)` | Unconditional jump to target address |
| | | | | | |
| 504 | `0x58b42a` | **INT2FLOAT** | `(unique, 0x10000363, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 505 | `0x58b435` | **FLOAT_MULT** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000363, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x58b449` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x1000035f, 4), (const, 0x43140000, 4)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x58b453` | **CALL** | `(unique, 0x10000441, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100001...` | Direct function call |
| 508 | `0x58b453` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58b453` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58b453` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58b453` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x58b453` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58b453` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x58b453` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58b453` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58b453` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58b453` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58b453` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x58b453` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x58b453` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x58b453` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x58b453` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x58b453` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x58b453` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x58b453` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000441, 10)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x58b458` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7d077, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 527 | `0x58b466` | **INT2FLOAT** | `(unique, 0x100001fd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 528 | `0x58b46a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001fd, 4), (const, 0x42ca0000, 4)` | Floating-point less-than |
| | | | | | |
| 529 | `0x58b475` | **CBRANCH** | `` | `(ram, 0x58b483, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x58b477` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000035f, 4)` | P-code operation |
| | | | | | |
| 531 | `0x58b47b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41400000, 4)` | P-code operation |
| 532 | `0x58b47b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x58b481` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 534 | `0x58b483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000406, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 535 | `0x58b483` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x58b485` | **FLOAT2FLOAT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 537 | `0x58b489` | **CBRANCH** | `` | `(ram, 0x58b49b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x58b48b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000035f, 4)` | P-code operation |
| | | | | | |
| 539 | `0x58b48f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42900000, 4)` | P-code operation |
| 540 | `0x58b48f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x58b495` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 542 | `0x58b49b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x58b49d` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (ram, 0xb7d077, 1), (ram, 0xb7d077, 1...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (ram, 0xba178c, 1), (ram, 0xba178c, 1...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (ram, 0xba17c0, 1), (ram, 0xba17c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (ram, 0xba18d8, 1), (ram, 0xba18d8, 1...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2), (ram, 0xbaa388, 2...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x58b49d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x58b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x58b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x58b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x58b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 562 | `0x58b4a1` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xbaa38c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0x58b4a6` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba1807, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x58b4ab` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x58b4b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 566 | `0x58b4b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x58b4b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 568 | `0x58b4b4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x58b4b4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (ram, 0xb7d077, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (ram, 0xba178c, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (ram, 0xba17c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (ram, 0xba18d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x58b4b4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x58b4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x58b4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x58b4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x58b4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x58b4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x58b4b8` | **CBRANCH** | `` | `(ram, 0x58b6ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x58b4be` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4), (stack, 0xffffffffffffff10, 4), ...` | Pointer arithmetic with element-size scaling |
| 591 | `0x58b4be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 592 | `0x58b4be` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(const, 0x0, 4), (const, 0xbaa394, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x58b4c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 594 | `0x58b4c6` | **CBRANCH** | `` | `(ram, 0x58b4d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x58b4c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 596 | `0x58b4c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x58b4cb` | **CBRANCH** | `` | `(ram, 0x58b4d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x58b4cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x1, 2)` | Store value to memory address |
| 599 | `0x58b4cd` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x58b4cd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x58b4cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x58b4cd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x58b4cd` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58b4cd` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x58b4cd` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58b4cd` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x58b4cd` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58b4cd` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x58b4cd` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x58b4cd` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x58b4cd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x58b4cd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (ram, 0xb7d077, 1), (ram, 0xb7d077, 1)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (ram, 0xba178c, 1), (ram, 0xba178c, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (ram, 0xba17c0, 1), (ram, 0xba17c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (ram, 0xba18d8, 1), (ram, 0xba18d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x58b4d2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 627 | `0x58b4d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 628 | `0x58b4d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 629 | `0x58b4da` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4), (stack, 0xffffffffffffff10, 4), ...` | Pointer arithmetic with element-size scaling |
| 630 | `0x58b4da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 631 | `0x58b4da` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x58b4da` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x58b4da` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x58b4da` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x58b4da` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x58b4da` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x58b4da` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x58b4da` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58b4da` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58b4da` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58b4da` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58b4da` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58b4da` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58b4da` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58b4da` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0xbaa394, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 646 | `0x58b4e1` | **CBRANCH** | `` | `(ram, 0x58b4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x58b4e3` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 648 | `0x58b4e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 2)` | Store value to memory address |
| 649 | `0x58b4e8` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58b4e8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58b4e8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58b4e8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58b4e8` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58b4e8` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58b4e8` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58b4e8` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58b4e8` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58b4e8` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58b4e8` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58b4e8` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58b4e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58b4e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x58b4eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x32, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 664 | `0x58b4eb` | **CBRANCH** | `` | `(ram, 0x58b4f2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x58b4ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 666 | `0x58b4ed` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x58b4ed` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x58b4ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x58b4ed` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x58b4ed` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x58b4ed` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x58b4ed` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x58b4ed` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x58b4ed` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x58b4ed` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58b4ed` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58b4ed` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58b4ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58b4ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x58b4f2` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4, 1)` | Bitwise AND |
| 681 | `0x58b4f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 682 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (ram, 0xb7d077, 1), (ram, 0xb7d077, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (ram, 0xba178c, 1), (ram, 0xba178c, 1)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (ram, 0xba17c0, 1), (ram, 0xba17c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (ram, 0xba18d8, 1), (ram, 0xba18d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (ram, 0xbaa388, 2), (ram, 0xbaa388, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1), (ram, 0xbaa38a, 1)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1), (ram, 0xbaa3fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x58b4f2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x58b4f9` | **CBRANCH** | `` | `(ram, 0x58b505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x58b4fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 698 | `0x58b4fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x58b4ff` | **CBRANCH** | `` | `(ram, 0x58b6ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x58b505` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x58b505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 702 | `0x58b508` | **SUBPIECE** | `(stack, 0xffffffffffffff29, 3)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 703 | `0x58b508` | **PIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff29, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 704 | `0x58b511` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x58b51b` | **CALL** | `(unique, 0x1000044f, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 706 | `0x58b51b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58b51b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58b51b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58b51b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58b51b` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58b51b` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58b51b` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58b51b` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58b51b` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58b51b` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58b51b` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x58b51b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x58b51b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x58b51b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x58b51b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x58b51b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x58b51b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x58b51b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x58b520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 725 | `0x58b523` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 726 | `0x58b523` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58b523` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58b523` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58b523` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58b523` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58b523` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x58b523` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x58b523` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x58b523` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x58b523` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x58b523` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x58b523` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x58b523` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x58b523` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x58b523` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x58b523` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x58b523` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x58b528` | **INT2FLOAT** | `(unique, 0x10000393, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 744 | `0x58b531` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 745 | `0x58b531` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000453, 4)` | Load value from memory address |
| 746 | `0x58b531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 747 | `0x58b531` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x58b536` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(unique, 0x10000393, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 749 | `0x58b53c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x58b545` | **FLOAT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x10000373, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 751 | `0x58b547` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x10000377, 4), (unique, 0x1000038b, 4)` | Floating-point multiplication |
| 752 | `0x58b547` | **INT2FLOAT** | `(unique, 0x1000038b, 4)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| | | | | | |
| 753 | `0x58b54b` | **FLOAT_MULT** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000387, 4), (unique, 0x10000373, 4)` | Floating-point multiplication |
| | | | | | |
| 754 | `0x58b54d` | **FLOAT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point addition |
| | | | | | |
| 755 | `0x58b557` | **CBRANCH** | `` | `(ram, 0x58b59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x58b559` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 757 | `0x58b55f` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x6600, 4), (unique, 0x7600, 4)` | Direct function call |
| 758 | `0x58b55f` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x58b55f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x58b55f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x58b55f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x58b55f` | **INDIRECT** | `(ram, 0xb7d077, 1)` | `(ram, 0xb7d077, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x58b55f` | **INDIRECT** | `(ram, 0xba178c, 1)` | `(ram, 0xba178c, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x58b55f` | **INDIRECT** | `(ram, 0xba17c0, 1)` | `(ram, 0xba17c0, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x58b55f` | **INDIRECT** | `(ram, 0xba18d8, 1)` | `(ram, 0xba18d8, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x58b55f` | **INDIRECT** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x58b55f` | **INDIRECT** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x58b55f` | **INDIRECT** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x58b55f` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x58b55f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x58b55f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x58b55f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x58b55f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x58b55f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x58b564` | **INT2FLOAT** | `(unique, 0x100003ab, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 776 | `0x58b577` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(unique, 0x100003ab, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 777 | `0x58b579` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x58b57f` | **FLOAT_MULT** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000039b, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 779 | `0x58b586` | **FLOAT_SUB** | `(unique, 0x100003a3, 4)` | `(unique, 0x100003ab, 4), (unique, 0x1000039f, 4)` | Floating-point subtraction |

---

[Next part →](pcode_2.md)