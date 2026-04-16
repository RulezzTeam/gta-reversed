# P-code Listing: `FUN_00578f50`

> **Function:** `FUN_00578f50` | **Entry:** `0x578f50` | **Total ops:** 536

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a620` | `0x71a620` | — | [method.md](../FUN_0071a620_0x71a620/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578f58` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (unique, 0x100003d8, 4)` | Floating-point addition |
| 1 | `0x578f58` | **CAST** | `(unique, 0x100003d8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x578f63` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x578f6b` | **INT2FLOAT** | `(unique, 0x10000260, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 4 | `0x578f71` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x578f79` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x578f81` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x578f89` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000260, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x578f8f` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x578f95` | **FLOAT_SUB** | `(unique, 0x10000254, 4)` | `(unique, 0x100000b2, 4), (unique, 0x10000250, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x578f9c` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000254, 4)` | Direct function call |
| 11 | `0x578f9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x578f9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x578f9c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x578f9c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x578f9c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x578f9c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x578f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x578f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x578f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x578f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x578fa5` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4), (unique, 0x100003dc, 4)` | Floating-point subtraction |
| 22 | `0x578fa5` | **CAST** | `(unique, 0x100003dc, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x578fad` | **INT2FLOAT** | `(unique, 0x1000027c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 24 | `0x578fb3` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x1000027c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x578fb9` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x578fbf` | **FLOAT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x578fc6` | **CALL** | `` | `(ram, 0x7194f0, 8), (unique, 0x10000270, 4)` | Direct function call |
| 28 | `0x578fc6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x578fc6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x578fc6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x578fc6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x578fc6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x578fc6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x578fc6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000d2, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x578fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x578fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x578fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x578fc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x578fcb` | **INT2FLOAT** | `(unique, 0x1000029c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 40 | `0x578fd1` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x1000029c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x578fd7` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x578fdd` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (unique, 0x10000288, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x578fdf` | **FLOAT_SUB** | `(unique, 0x10000290, 4)` | `(unique, 0x100003e0, 4), (unique, 0x1000028c, 4)` | Floating-point subtraction |
| 44 | `0x578fdf` | **CAST** | `(unique, 0x100003e0, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x578fe6` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000290, 4)` | Direct function call |
| 46 | `0x578fe6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x578fe6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x578fe6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x578fe6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x578fe6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x578fe6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x578fe6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x578fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x578fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x578fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x578fe6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x578fed` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 58 | `0x578fed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x578fed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x578fed` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x578fed` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x578fed` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x578fed` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x578fed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x578fed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x578fed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x578fed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x578fed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x578fed` | **COPY** | `(unique, 0x100003d4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x578ff7` | **CALL** | `` | `(ram, 0x719610, 8), (stack, 0x18, 4)` | Direct function call |
| 71 | `0x578ff7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x578ff7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x578ff7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x578ff7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x578ff7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x578ff7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x578ff7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x578ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x578ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x578ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x578ff7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x579004` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x579009` | **CBRANCH** | `` | `(ram, 0x579015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x57900b` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x579013` | **BRANCH** | `` | `(ram, 0x579025, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x579015` | **INT2FLOAT** | `(unique, 0x100002a8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 87 | `0x57901b` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a8, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x579025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 89 | `0x579025` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x57902f` | **CBRANCH** | `` | `(ram, 0x57903b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x579031` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x579039` | **BRANCH** | `` | `(ram, 0x57904b, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x57903b` | **INT2FLOAT** | `(unique, 0x100002b4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 94 | `0x579041` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002b4, 4), (const, 0x3a8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x57904b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100002b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x579055` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 97 | `0x579055` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x579055` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x579055` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x579055` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x579055` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x579055` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x579055` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x579055` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x579055` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x579055` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x579055` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x579055` | **COPY** | `(unique, 0x100003d0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x579067` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0x14, 4)` | Direct function call |
| 110 | `0x579067` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x579067` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x579067` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x579067` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x579067` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x579067` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x579067` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x579067` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x579067` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x579067` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x579067` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x579076` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x57907c` | **CALL** | `` | `(ram, 0x71a620, 8), (unique, 0x7600, 4), (stack, 0x0, 4),...` | Direct function call |
| 123 | `0x57907c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57907c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57907c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57907c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57907c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57907c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57907c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57907c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57907c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57907c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57907c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x579085` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x579093` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x57909c` | **CBRANCH** | `` | `(ram, 0x5790a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x57909e` | **COPY** | `(unique, 0x100002b8, 4)` | `(const, 0x41b00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x5790a4` | **BRANCH** | `` | `(ram, 0x5790b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x5790a6` | **INT2FLOAT** | `(unique, 0x100002d0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 140 | `0x5790ac` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002d0, 4), (const, 0x3d492492, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x5790b2` | **MULTIEQUAL** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5790b2` | **FLOAT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002bc, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x5790c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 144 | `0x5790c9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5790c9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5790c9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5790c9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5790c9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5790c9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5790c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000126, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5790c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5790c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5790c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002c0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5790c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x5790cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5790d4` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 157 | `0x5790d4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5790d4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5790d4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5790d4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5790d4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5790d4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5790d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5790d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5790d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5790d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5790d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x5790f4` | **CALL** | `(unique, 0x100003e4, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 169 | `0x5790f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5790f4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5790f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5790f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5790f4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5790f4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5790f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5790f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5790f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5790f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5790f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5790f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5790f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x5790fc` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 183 | `0x5790fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5790fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5790fc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5790fc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5790fc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5790fc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5790fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5790fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5790fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5790fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5790fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x579113` | **CALL** | `(unique, 0x100003e8, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 195 | `0x579113` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x579113` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x579113` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x579113` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x579113` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x579113` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x579113` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x579113` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x579113` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x579113` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x579113` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x579113` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x579118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x57911b` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 209 | `0x57911b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x57911b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x57911b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57911b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57911b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57911b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57911b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57911b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57911b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57911b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57911b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x579122` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 221 | `0x579122` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x579122` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x579122` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x579122` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x579122` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x579122` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x579122` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x579122` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x579122` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x579122` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x579122` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x579129` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 233 | `0x579129` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x579129` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x579129` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x579129` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x579129` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x579129` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x579129` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x579129` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x579129` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x579129` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x579129` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x579130` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 245 | `0x579130` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x579130` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x579130` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x579130` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x579130` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x579130` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x579130` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x579130` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x579130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x579130` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x579130` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x579135` | **INT2FLOAT** | `(unique, 0x100002e4, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 257 | `0x57913e` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002e4, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x579144` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x57914e` | **INT2FLOAT** | `(unique, 0x100002f8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 260 | `0x579154` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002f8, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x57915a` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x579163` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x100002f0, 4), (unique, 0x1...` | Direct function call |
| 263 | `0x579163` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x579163` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x579163` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x579163` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x579163` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x579163` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x579163` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x579163` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x579163` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x579163` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x579163` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x57916d` | **CALL** | `` | `(ram, 0x7194d0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 275 | `0x57916d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57916d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57916d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57916d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57916d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57916d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57916d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57916d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x57916d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x57916d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x57916d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x579179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x57917b` | **CBRANCH** | `` | `(ram, 0x5791cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x57917d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 289 | `0x57917d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x579180` | **CBRANCH** | `` | `(ram, 0x5791cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x579188` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xc, 4)` | Direct function call |
| 292 | `0x579188` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x579188` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x579188` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x579188` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x579188` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x579188` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x579188` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x579188` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x579188` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x579188` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x579188` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x57918d` | **INT2FLOAT** | `(unique, 0x10000316, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 304 | `0x579197` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(unique, 0x10000316, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x57919d` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(unique, 0x10000302, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x5791a3` | **FLOAT_SUB** | `(unique, 0x1000030a, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000306, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x5791ab` | **INT2FLOAT** | `(unique, 0x10000332, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 308 | `0x5791b1` | **FLOAT_MULT** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000332, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x5791b7` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x5791bd` | **FLOAT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x10000322, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x5791c4` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000326, 4), (unique, 0x1...` | Direct function call |
| 312 | `0x5791c4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5791c4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5791c4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5791c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5791c4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5791c4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5791c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5791c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5791c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5791c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5791c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x5791cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 324 | `0x5791cc` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5791cc` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5791cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x5791ce` | **CBRANCH** | `` | `(ram, 0x579319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5791d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003d0, 4)` | Load value from memory address |
| 337 | `0x5791d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x5791d7` | **CBRANCH** | `` | `(ram, 0x579319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x5791dd` | **INT2FLOAT** | `(unique, 0x10000350, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 340 | `0x5791e4` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000350, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x5791ea` | **FLOAT_MULT** | `(unique, 0x10000340, 4)` | `(unique, 0x1000033c, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x5791f0` | **FLOAT_SUB** | `(unique, 0x10000344, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000340, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x5791f7` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000344, 4)` | Direct function call |
| 344 | `0x5791f7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5791f7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5791f7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5791f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5791f7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5791f7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5791f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5791f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5791f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5791f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5791f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x5791fc` | **INT2FLOAT** | `(unique, 0x1000036c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 356 | `0x579202` | **FLOAT_MULT** | `(unique, 0x10000358, 4)` | `(unique, 0x1000036c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x579208` | **FLOAT_MULT** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000358, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x57920e` | **FLOAT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x1000035c, 4), (unique, 0x100000b2, 4)` | Floating-point addition |
| | | | | | |
| 359 | `0x579215` | **CALL** | `` | `(ram, 0x7194f0, 8), (unique, 0x10000360, 4)` | Direct function call |
| 360 | `0x579215` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x579215` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x579215` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x579215` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x579215` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x579215` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x579215` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x579215` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x579215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x579215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x579215` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x57921a` | **INT2FLOAT** | `(unique, 0x1000038c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 372 | `0x579220` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x1000038c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x579226` | **FLOAT_MULT** | `(unique, 0x10000378, 4)` | `(unique, 0x10000374, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 374 | `0x57922c` | **FLOAT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000378, 4), (unique, 0x10000378, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x57922e` | **FLOAT_SUB** | `(unique, 0x10000380, 4)` | `(stack, 0x8, 4), (unique, 0x1000037c, 4)` | Floating-point subtraction |
| | | | | | |
| 376 | `0x579235` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000380, 4)` | Direct function call |
| 377 | `0x579235` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x579235` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x579235` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x579235` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x579235` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x579235` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x579235` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x579235` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x579235` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x579235` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x579235` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x57923c` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 389 | `0x57923c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x57923c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x57923c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x57923c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x57923c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57923c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57923c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57923c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x57923c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x57923c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x57923c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x579242` | **CALL** | `` | `(ram, 0x719610, 8), (unique, 0x100003d4, 4)` | Direct function call |
| 401 | `0x579242` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x579242` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x579242` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x579242` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x579242` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x579242` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x579242` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x579242` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x579242` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x579242` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x579242` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x57924f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x579254` | **CBRANCH** | `` | `(ram, 0x579260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x579256` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x57925e` | **BRANCH** | `` | `(ram, 0x579270, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x579260` | **INT2FLOAT** | `(unique, 0x10000398, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 417 | `0x579266` | **FLOAT_MULT** | `(unique, 0x10000394, 4)` | `(unique, 0x10000398, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x579270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 419 | `0x579270` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000394, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x57927a` | **CBRANCH** | `` | `(ram, 0x579286, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x57927c` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x579284` | **BRANCH** | `` | `(ram, 0x579296, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x579286` | **INT2FLOAT** | `(unique, 0x100003a4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 424 | `0x57928c` | **FLOAT_MULT** | `(unique, 0x100003a0, 4)` | `(unique, 0x100003a4, 4), (const, 0x3a8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x579296` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (unique, 0x100003a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x5792a0` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 427 | `0x5792a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5792a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5792a0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5792a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5792a0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5792a0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5792a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5792a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5792a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5792a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5792a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x5792aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x5792b4` | **CALL** | `(unique, 0x100003ec, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x3, 4)` | Direct function call |
| 440 | `0x5792b4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5792b4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5792b4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5792b4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5792b4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5792b4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5792b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5792b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5792b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5792b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5792b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5792b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x5792b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 453 | `0x5792bc` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 454 | `0x5792bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5792bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5792bc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5792bc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5792bc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5792bc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5792bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5792bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5792bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5792bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5792bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x5792c3` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x2, 4)` | Direct function call |
| 466 | `0x5792c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5792c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5792c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5792c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5792c3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5792c3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5792c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5792c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5792c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5792c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5792c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x5792da` | **CALL** | `(unique, 0x100003f0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 478 | `0x5792da` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5792da` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5792da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5792da` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5792da` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5792da` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5792da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5792da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5792da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5792da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5792da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5792da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x5792df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 491 | `0x5792e2` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 492 | `0x5792e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5792e2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5792e2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5792e2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5792e2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5792e2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5792e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5792e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5792e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5792e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5792e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x5792f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100003d0, 4)` | Direct function call |
| 504 | `0x5792f0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5792f0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5792f0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5792f0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5792f0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5792f0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5792f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5792f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5792f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5792f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5792f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x5792f5` | **INT2FLOAT** | `(unique, 0x100003c0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 516 | `0x5792fd` | **FLOAT_MULT** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003c0, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 517 | `0x579303` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x100003ac, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x579309` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003b0, 4), (stack, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 519 | `0x579311` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0x0, 4), (unique, 0x100003b4,...` | Direct function call |
| 520 | `0x579311` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x579311` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x579311` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x579311` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x579311` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x579311` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x579311` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x579311` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x579311` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x579311` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x579311` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x579319` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x579319` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x57931f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 534 | `0x57931f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 535 | `0x57931f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |