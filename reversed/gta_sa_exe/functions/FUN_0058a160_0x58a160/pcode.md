# P-code Listing: `FUN_0058a160`

> **Function:** `FUN_0058a160` | **Entry:** `0x58a160` | **Total ops:** 191

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| float | float | — |
| undefined4 | undefined4 | — |
| float[2] | float[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58a163` | **INT2FLOAT** | `(unique, 0x1000019b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1 | `0x58a178` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x1000019b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x58a18d` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (const, 0x42580000, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x58a193` | **INT2FLOAT** | `(unique, 0x100001c3, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 4 | `0x58a19f` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001c3, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x58a1a5` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x58a1ab` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001a7, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x58a1b1` | **FLOAT_MULT** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001a3, 4), (const, 0x42aa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x58a1b7` | **FLOAT_SUB** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001b3, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x58a1c3` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000183, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x58a1c9` | **FLOAT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (unique, 0x10000187, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x58a1d5` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0x100001a3, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x58a1db` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (unique, 0x100001af, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x58a1e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 14 | `0x58a1e3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58a1e3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58a1e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001a3, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58a1e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001af, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58a1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000187, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58a1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000067, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58a1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000018f, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58a1e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000217, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58a1e3` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x100001af, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x58a1e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x58a1f3` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 25 | `0x58a1f3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58a1f3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58a1f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58a1f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x58a1fc` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 34 | `0x58a1fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58a1fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58a1fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58a1fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x58a201` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 43 | `0x58a207` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001d7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x58a20d` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001cb, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x58a217` | **INT2FLOAT** | `(unique, 0x100001eb, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 46 | `0x58a21d` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x100001eb, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x58a223` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x58a22c` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100001e3, 4), (unique, 0x1...` | Direct function call |
| 49 | `0x58a22c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58a22c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58a22c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58a22c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58a22c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58a22c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58a22c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58a22c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x58a233` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 58 | `0x58a233` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58a233` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58a233` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58a233` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58a233` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58a233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58a233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58a233` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x58a238` | **INT2FLOAT** | `(unique, 0x100001ef, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 67 | `0x58a244` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x100001ef, 4)` | Direct function call |
| 68 | `0x58a244` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58a244` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58a244` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58a244` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58a244` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58a244` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58a244` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58a244` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x58a24b` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 77 | `0x58a24b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58a24b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58a24b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58a24b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58a24b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58a24b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58a24b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58a24b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x58a252` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 86 | `0x58a252` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58a252` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58a252` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58a252` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58a252` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58a252` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58a252` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58a252` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x58a269` | **CALL** | `(unique, 0x1000021b, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 95 | `0x58a269` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58a269` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58a269` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58a269` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58a269` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58a269` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58a269` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58a269` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58a269` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x58a26e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x58a271` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 106 | `0x58a271` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58a271` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58a271` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58a271` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58a271` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58a271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58a271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58a271` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x58a278` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 115 | `0x58a278` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58a278` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58a278` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58a278` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58a278` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58a278` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58a278` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58a278` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x58a282` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x58a28c` | **CALL** | `(unique, 0x1000021f, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 125 | `0x58a28c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58a28c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58a28c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58a28c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58a28c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58a28c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58a28c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58a28c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58a28c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x58a291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x58a294` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 136 | `0x58a294` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58a294` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58a294` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58a294` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58a294` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58a294` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58a294` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58a294` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x58a299` | **INT2FLOAT** | `(unique, 0x100001f3, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 145 | `0x58a2a2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x866560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x58a2b0` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x58a2ba` | **INT2FLOAT** | `(unique, 0x10000207, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 148 | `0x58a2c0` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x10000207, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x58a2ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000020b, 4), (unique, 0x1...` | Direct function call |
| 150 | `0x58a2ca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58a2ca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58a2ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58a2ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001f7, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58a2ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001f3, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58a2ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000203, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58a2ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58a2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58a2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58a2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58a2ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58a2ca` | **COPY** | `(unique, 0x1000020b, 4)` | `(const, 0x866560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x58a2d4` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000223, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| 163 | `0x58a2d4` | **CAST** | `(unique, 0x10000223, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x58a2dd` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100000f3, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x58a2e5` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0x10000227, 4), (const, 0x42aa0000, 4)` | Floating-point multiplication |
| 166 | `0x58a2e5` | **CAST** | `(unique, 0x10000227, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x58a2eb` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000133, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x58a2f1` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x1000022b, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 169 | `0x58a2f1` | **CAST** | `(unique, 0x1000022b, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x58a2f7` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000127, 4), (unique, 0x100000ff, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x58a2fd` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | Floating-point addition |
| 172 | `0x58a2fd` | **CAST** | `(unique, 0x1000022f, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 173 | `0x58a2fd` | **CAST** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x58a2ff` | **FLOAT_SUB** | `(unique, 0x10000117, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000011f, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x58a309` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x58a30f` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x58a319` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42580000, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x58a31f` | **FLOAT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000167, 4), (unique, 0x10000157, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x58a324` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000015f, 4), (unique, 0x1...` | Direct function call |
| 180 | `0x58a324` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58a324` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58a324` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58a324` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58a324` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58a324` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58a324` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58a324` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x58a32c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x58a32c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 190 | `0x58a32c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |