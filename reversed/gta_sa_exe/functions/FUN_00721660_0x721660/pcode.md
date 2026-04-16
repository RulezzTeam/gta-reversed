_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00721660`

> **Function:** `FUN_00721660` | **Entry:** `0x721660` | **Total ops:** 1217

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
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007285b0` | `0x7285b0` | — | [method.md](../FUN_007285b0_0x7285b0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721668` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c70c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x72166b` | **CBRANCH** | `` | `(ram, 0x72192f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x721671` | **INT2FLOAT** | `(unique, 0x10000529, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 3 | `0x72167a` | **FLOAT_MULT** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000529, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x721680` | **FLOAT_MULT** | `(unique, 0x10000521, 4)` | `(unique, 0x1000051d, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x72168a` | **INT2FLOAT** | `(unique, 0x1000053d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 6 | `0x721690` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0x1000053d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x721696` | **FLOAT_MULT** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x72169f` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000535, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x72169f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72169f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72169f` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x72169f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x72169f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72169f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72169f` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72169f` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72169f` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72169f` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72169f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72169f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72169f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72169f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x72169f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7216a8` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 25 | `0x7216a8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7216a8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7216a8` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7216a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7216a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7216a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7216a8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7216a8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7216a8` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7216a8` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7216a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7216a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7216a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7216a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7216a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7216af` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 41 | `0x7216af` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7216af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7216af` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7216af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7216af` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7216af` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7216af` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7216af` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7216af` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7216af` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7216af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7216af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7216af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7216af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7216af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7216b6` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 57 | `0x7216b6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7216b6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7216b6` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7216b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7216b6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7216b6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7216b6` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7216b6` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7216b6` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7216b6` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7216b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7216b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7216b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7216b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7216b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7216d0` | **CALL** | `(unique, 0x100005c0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0xff, 4), (c...` | Direct function call |
| 73 | `0x7216d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7216d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7216d0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7216d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7216d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7216d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7216d0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7216d0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7216d0` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7216d0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7216d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7216d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7216d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7216d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7216d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7216d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7216d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x7216d8` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 91 | `0x7216d8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7216d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7216d8` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7216d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7216d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7216d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7216d8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7216d8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7216d8` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7216d8` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7216d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7216d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7216d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7216d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7216d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7216df` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 107 | `0x7216df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7216df` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7216df` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7216df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7216df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7216df` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7216df` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7216df` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7216df` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7216df` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7216df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7216df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7216df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7216df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7216df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x7216ea` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x7216f8` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000059c, 4), (unique, 0x1...` | Direct function call |
| 124 | `0x7216f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7216f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7216f8` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7216f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7216f8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7216f8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7216f8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7216f8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7216f8` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7216f8` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7216f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7216f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7216f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7216f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7216f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7216f8` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x7216f8` | **PTRSUB** | `(unique, 0x1000059c, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x721707` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100005a0, 4), (unique, 0x1...` | Direct function call |
| 142 | `0x721707` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x721707` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x721707` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x721707` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x721707` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x721707` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x721707` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x721707` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x721707` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x721707` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x721707` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x721707` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x721707` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x721707` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x721707` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x721707` | **PTRSUB** | `(unique, 0x100005a0, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x721707` | **PTRSUB** | `(unique, 0x100005a4, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x721712` | **INT_LEFT** | `(register, 0x4, 4)` | `(ram, 0xc17048, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 160 | `0x721722` | **INT_SDIV** | `(unique, 0x10000500, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 161 | `0x721730` | **INT_LEFT** | `(register, 0x4, 4)` | `(ram, 0xc17044, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 162 | `0x721738` | **INT2FLOAT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000500, 4)` | P-code operation |
| | | | | | |
| 163 | `0x72173e` | **INT_SDIV** | `(unique, 0x1000050c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 164 | `0x72175b` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(unique, 0x1000050c, 4)` | P-code operation |
| | | | | | |
| 165 | `0x721762` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000190, 4), (unique, 0x1...` | Direct function call |
| 166 | `0x721762` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x721762` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x721762` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x721762` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x721762` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x721762` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x721762` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x721762` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x721762` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x721762` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x721762` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x721762` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x721762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x721762` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x721762` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x721762` | **PTRSUB** | `(unique, 0x100005a8, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x721771` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc17048, 4)` | Signed integer less-than (<) |
| 183 | `0x721771` | **CBRANCH** | `` | `(ram, 0x721879, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x72177c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 185 | `0x72177c` | **COPY** | `(unique, 0x100005b8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x721780` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x721780` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x721780` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x721780` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x721780` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x721780` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005b8, 4), (unique, 0x100005bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x721780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x721780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x721780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x721780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x72178a` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 203 | `0x72178a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x72178a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 205 | `0x72178a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x72178a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x72178a` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x72178a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x72178a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x72178a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x72178a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x72178a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x72178a` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x72178a` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x72178a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x72178a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x72178a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x72178a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x72178a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x72178a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x721796` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 222 | `0x721796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x721796` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 224 | `0x721796` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x721796` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x721796` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x721796` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x721796` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x721796` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x721796` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x721796` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x721796` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x721796` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x721796` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x721796` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x721796` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x721796` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x721796` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x721796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x721799` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 241 | `0x7217a0` | **INT2FLOAT** | `(unique, 0x100001b4, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 242 | `0x7217a9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 243 | `0x7217b4` | **INT2FLOAT** | `(unique, 0x10000542, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 244 | `0x7217c8` | **INT2FLOAT** | `(unique, 0x100001c4, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 245 | `0x7217d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x64, 4), (c...` | Direct function call |
| 246 | `0x7217d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7217d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7217d0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7217d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7217d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7217d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7217d0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7217d0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7217d0` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7217d0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7217d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7217d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7217d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7217d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7217d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x7217ec` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (unique, 0x100001c4,...` | Direct function call |
| 262 | `0x7217ec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7217ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7217ec` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7217ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7217ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7217ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7217ec` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7217ec` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7217ec` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7217ec` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7217ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7217ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7217ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7217ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7217ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x7217fa` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 278 | `0x7217fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7217fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 280 | `0x7217fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7217fa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7217fa` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7217fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7217fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7217fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7217fa` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7217fa` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7217fa` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7217fa` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7217fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7217fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7217fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7217fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7217fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7217fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x721807` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 297 | `0x721807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x721807` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 299 | `0x721807` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x721807` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x721807` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x721807` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x721807` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x721807` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x721807` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x721807` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x721807` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x721807` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x721807` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x721807` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x721807` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x721807` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x721807` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x721807` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x72180a` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 316 | `0x72181a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 317 | `0x72181d` | **INT2FLOAT** | `(unique, 0x10000546, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 318 | `0x721831` | **INT2FLOAT** | `(unique, 0x10000220, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 319 | `0x72183d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 320 | `0x72183d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x72183d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x72183d` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x72183d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x72183d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x72183d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x72183d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x72183d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x72183d` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x72183d` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x72183d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x72183d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x72183d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x72183d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x72183d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x721859` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (unique, 0x10000220,...` | Direct function call |
| 336 | `0x721859` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x721859` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x721859` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x721859` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x721859` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x721859` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x721859` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x721859` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x721859` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x721859` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x721859` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x721859` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x721859` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x721859` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x721859` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x721864` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 352 | `0x721867` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x721873` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (ram, 0xc17048, 4)` | Signed integer less-than (<) |
| 354 | `0x721873` | **CBRANCH** | `` | `(ram, 0x721780, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 355 | `0x721873` | **COPY** | `(unique, 0x100005bc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x721879` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x721879` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x721879` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x721879` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x721879` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x721879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x721879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x721879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x721879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x7218ab` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 372 | `0x7218ab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7218ab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7218ab` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7218ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7218ab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7218ab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7218ab` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7218ab` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7218ab` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7218ab` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7218ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7218ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7218ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7218ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7218ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x7218be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 388 | `0x7218be` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7218be` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7218be` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7218be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7218be` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7218be` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7218be` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7218be` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7218be` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7218be` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7218be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7218be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7218be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7218be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7218be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x7218d1` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 404 | `0x7218d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x7218d1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 406 | `0x7218d1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7218d1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7218d1` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7218d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7218d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7218d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7218d1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7218d1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7218d1` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7218d1` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7218d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7218d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7218d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7218d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7218d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7218d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7218dd` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 423 | `0x7218dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7218dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 425 | `0x7218dd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7218dd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7218dd` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7218dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7218dd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7218dd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7218dd` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7218dd` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7218dd` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7218dd` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7218dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7218dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7218dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7218dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7218dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7218dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7218e0` | **INT2FLOAT** | `(unique, 0x10000278, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 442 | `0x7218ef` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x721901` | **INT2FLOAT** | `(unique, 0x1000054a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 444 | `0x72190b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x64, 4), (c...` | Direct function call |
| 445 | `0x72190b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x72190b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x72190b` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x72190b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x72190b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x72190b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x72190b` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x72190b` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x72190b` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x72190b` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x72190b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x72190b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x72190b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x72190b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x72190b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x721927` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (unique, 0x10000278,...` | Direct function call |
| 461 | `0x721927` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x721927` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x721927` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x721927` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x721927` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x721927` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x721927` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x721927` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x721927` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x721927` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x721927` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x721927` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x721927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x721927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x721927` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x72192f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x72192f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x72192f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x72192f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x72192f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x721934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c70d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x721936` | **CBRANCH** | `` | `(ram, 0x721bfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x72193c` | **INT2FLOAT** | `(unique, 0x1000055f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 494 | `0x721945` | **FLOAT_MULT** | `(unique, 0x10000553, 4)` | `(unique, 0x1000055f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x72194b` | **FLOAT_MULT** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x721955` | **INT2FLOAT** | `(unique, 0x10000573, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 497 | `0x72195b` | **FLOAT_MULT** | `(unique, 0x10000567, 4)` | `(unique, 0x10000573, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 498 | `0x721961` | **FLOAT_MULT** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 499 | `0x72196a` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x1000056b, 4), (unique, 0x1...` | Direct function call |
| 500 | `0x72196a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x72196a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x72196a` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x72196a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x72196a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x72196a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x72196a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x72196a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x72196a` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x72196a` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x72196a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x72196a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x72196a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x72196a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x72196a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x721973` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 516 | `0x721973` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x721973` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x721973` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x721973` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x721973` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x721973` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x721973` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x721973` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x721973` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x721973` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x721973` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x721973` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x721973` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x721973` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x721973` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x72197a` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 532 | `0x72197a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x72197a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x72197a` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x72197a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x72197a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x72197a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x72197a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x72197a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x72197a` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x72197a` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x72197a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x72197a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x72197a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x72197a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x72197a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x721981` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 548 | `0x721981` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x721981` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x721981` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x721981` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x721981` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x721981` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x721981` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x721981` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x721981` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x721981` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x721981` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x721981` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x721981` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x721981` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x721981` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x721998` | **CALL** | `(unique, 0x100005dc, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 564 | `0x721998` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x721998` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x721998` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x721998` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x721998` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x721998` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x721998` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x721998` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x721998` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x721998` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x721998` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x721998` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x721998` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x721998` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x721998` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x721998` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x72199d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 581 | `0x7219a0` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 582 | `0x7219a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7219a0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7219a0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7219a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7219a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7219a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7219a0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7219a0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7219a0` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7219a0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7219a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7219a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7219a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7219a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7219a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x7219a7` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 598 | `0x7219a7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7219a7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7219a7` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7219a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7219a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7219a7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7219a7` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7219a7` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7219a7` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7219a7` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7219a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7219a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7219a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7219a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7219a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x7219b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc17048, 4)` | Signed integer less-than (<) |
| 614 | `0x7219b6` | **CBRANCH** | `` | `(ram, 0x721abe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x7219c1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 616 | `0x7219c1` | **COPY** | `(unique, 0x100005b0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x7219c5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x7219c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005b0, 4), (unique, 0x100005b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7219c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7219c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7219c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7219c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x7219cf` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 634 | `0x7219cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x7219cf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 636 | `0x7219cf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7219cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7219cf` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7219cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7219cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7219cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7219cf` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7219cf` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7219cf` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7219cf` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7219cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7219cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7219cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7219cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7219cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7219cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7219db` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 653 | `0x7219db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x7219db` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 655 | `0x7219db` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7219db` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7219db` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7219db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7219db` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7219db` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7219db` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7219db` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7219db` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7219db` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7219db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7219db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7219db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7219db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7219db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7219db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x7219de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 672 | `0x7219e5` | **INT2FLOAT** | `(unique, 0x10000320, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 673 | `0x7219f2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 674 | `0x7219f5` | **INT2FLOAT** | `(unique, 0x10000578, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 675 | `0x721a09` | **INT2FLOAT** | `(unique, 0x10000330, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 676 | `0x721a15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 677 | `0x721a15` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x721a15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x721a15` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x721a15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x721a15` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x721a15` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x721a15` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x721a15` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x721a15` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x721a15` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x721a15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x721a15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x721a15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x721a15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x721a15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 692 | `0x721a31` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (unique, 0x10000330,...` | Direct function call |
| 693 | `0x721a31` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x721a31` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x721a31` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x721a31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x721a31` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x721a31` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x721a31` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x721a31` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x721a31` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x721a31` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x721a31` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x721a31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x721a31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x721a31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x721a31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x721a3f` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 709 | `0x721a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x721a3f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 711 | `0x721a3f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x721a3f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x721a3f` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x721a3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x721a3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x721a3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x721a3f` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x721a3f` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x721a3f` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x721a3f` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x721a3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x721a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x721a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x721a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x721a3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x721a3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x721a4c` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 728 | `0x721a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x721a4c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 730 | `0x721a4c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x721a4c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x721a4c` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x721a4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x721a4c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x721a4c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x721a4c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x721a4c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x721a4c` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x721a4c` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x721a4c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x721a4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x721a4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x721a4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x721a4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x721a4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x721a4f` | **INT2FLOAT** | `(unique, 0x1000037c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 747 | `0x721a5f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 748 | `0x721a62` | **INT2FLOAT** | `(unique, 0x1000057c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 749 | `0x721a76` | **INT2FLOAT** | `(unique, 0x1000038c, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 750 | `0x721a82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 751 | `0x721a82` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x721a82` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x721a82` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x721a82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x721a82` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x721a82` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x721a82` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x721a82` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x721a82` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x721a82` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x721a82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x721a82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x721a82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x721a82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x721a82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x721a9e` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (unique, 0x1000038c,...` | Direct function call |
| 767 | `0x721a9e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x721a9e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x721a9e` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x721a9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x721a9e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x721a9e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x721a9e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x721a9e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x721a9e` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x721a9e` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x721a9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x721a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x721a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x721a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x721a9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x721aa9` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 783 | `0x721aac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 784 | `0x721ab8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (ram, 0xc17048, 4)` | Signed integer less-than (<) |
| 785 | `0x721ab8` | **CBRANCH** | `` | `(ram, 0x7219c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 786 | `0x721ab8` | **COPY** | `(unique, 0x100005b4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x721abe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x721abe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x721abe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x721abe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x721abe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 802 | `0x721af0` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 803 | `0x721af0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x721af0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x721af0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x721af0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x721af0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x721af0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x721af0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x721af0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x721af0` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x721af0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x721af0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x721af0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x721af0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x721af0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x721af0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 818 | `0x721b03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 819 | `0x721b03` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x721b03` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x721b03` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x721b03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x721b03` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x721b03` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x721b03` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x721b03` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x721b03` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x721b03` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x721b03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x721b03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x721b03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x721b03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x721b03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x721b16` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 835 | `0x721b16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x721b16` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 837 | `0x721b16` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x721b16` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x721b16` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x721b16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x721b16` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x721b16` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x721b16` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x721b16` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x721b16` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x721b16` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x721b16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x721b16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x721b16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x721b16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x721b16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x721b16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)