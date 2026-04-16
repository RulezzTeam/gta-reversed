_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00701780`

> **Function:** `FUN_00701780` | **Entry:** `0x701780` | **Total ops:** 2724

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee340` | `0x7ee340` | — | [method.md](../FUN_007ee340_0x7ee340/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `thunk_FUN_00404d1e` | `0x49e650` | — | [method.md](../thunk_FUN_00404d1e_0x49e650/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |
| `FUN_00701450` | `0x701450` | — | [method.md](../FUN_00701450_0x701450/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `FUN_007fb060` | `0x7fb060` | — | [method.md](../FUN_007fb060_0x7fb060/method.md) | No |
| `FUN_007faf50` | `0x7faf50` | — | [method.md](../FUN_007faf50_0x7faf50/method.md) | No |
| `FUN_007fb110` | `0x7fb110` | — | [method.md](../FUN_007fb110_0x7fb110/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_00403927` | `0x734ea0` | — | [method.md](../thunk_FUN_00403927_0x734ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |
| short | short | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701788` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x701788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x701788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x70178b` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x70178b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x70178b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 6 | `0x70178b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x70179b` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x70179f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7017a5` | **CBRANCH** | `` | `(ram, 0x7018a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7017ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7017c2` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7017c7` | **CALL** | `` | `(ram, 0x7ee340, 8), (ram, 0xc1703c, 4), (unique, 0x7600, ...` | Direct function call |
| 13 | `0x7017c7` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7017c7` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7017c7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7017c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7017c7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7017c7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7017c7` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7017c7` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7017c7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7017c7` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7017c7` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7017c7` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7017c7` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7017c7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7017c7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7017c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7017c7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x7017cc` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 31 | `0x7017cc` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7017cc` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7017cc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7017cc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7017cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7017cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7017cc` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7017cc` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7017cc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7017cc` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7017cc` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7017cc` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7017cc` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7017cc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7017cc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7017cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7017cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7017d1` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 49 | `0x7017d1` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7017d1` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7017d1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7017d1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7017d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7017d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7017d1` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7017d1` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7017d1` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7017d1` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7017d1` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7017d1` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7017d1` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7017d1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7017d1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7017d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7017d1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x7017df` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 67 | `0x7017df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7017df` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x7017df` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7017df` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7017df` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7017df` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7017df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7017df` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7017df` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7017df` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7017df` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7017df` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7017df` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7017df` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7017df` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7017df` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7017df` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7017df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7017df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7017df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7017ec` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 88 | `0x7017ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7017ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 90 | `0x7017ec` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7017ec` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7017ec` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7017ec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7017ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7017ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7017ec` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7017ec` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7017ec` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7017ec` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7017ec` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7017ec` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7017ec` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7017ec` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7017ec` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7017ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7017ec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7017ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7017f8` | **CBRANCH** | `` | `(ram, 0x70184c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x701804` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 110 | `0x701804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x701804` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x701804` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x701804` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x701804` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x701804` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x701804` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x701804` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x701804` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x701804` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x701804` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x701804` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x701804` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x701804` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x701804` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x701804` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x701804` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x701804` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x701804` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x701804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x701810` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 131 | `0x701810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x701810` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x16, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 133 | `0x701810` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x701810` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x701810` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x701810` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x701810` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x701810` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x701810` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x701810` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x701810` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x701810` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x701810` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x701810` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x701810` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x701810` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x701810` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x701810` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x701810` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x701810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x70181d` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 152 | `0x70181d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x70181d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x17, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 154 | `0x70181d` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70181d` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70181d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70181d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70181d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70181d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70181d` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70181d` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70181d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70181d` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70181d` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70181d` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70181d` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70181d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70181d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70181d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x70181d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x70181d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x70182a` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 173 | `0x70182a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x70182a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 175 | `0x70182a` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x70182a` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x70182a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x70182a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x70182a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x70182a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x70182a` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70182a` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70182a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x70182a` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x70182a` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x70182a` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x70182a` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x70182a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x70182a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x70182a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x70182a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70182a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x701837` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 194 | `0x701837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x701837` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 196 | `0x701837` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x701837` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x701837` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x701837` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x701837` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x701837` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x701837` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x701837` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x701837` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x701837` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x701837` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x701837` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x701837` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x701837` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x701837` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x701837` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x701837` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x701837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x701844` | **INT_ADD** | `(unique, 0x10000929, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 215 | `0x701844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x701844` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 217 | `0x701844` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x701844` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x701844` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x701844` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x701844` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x701844` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x701844` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x701844` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x701844` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x701844` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x701844` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x701844` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x701844` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x701844` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x701844` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x701844` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x701844` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x701844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x70184a` | **BRANCH** | `` | `(ram, 0x70184e, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x70184e` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x70184e` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (ram, 0xc402bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc4030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40310, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x70184e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x70184e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x70184e` | **INT2FLOAT** | `(unique, 0x1000059b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 254 | `0x701864` | **INT2FLOAT** | `(unique, 0x1000059f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 255 | `0x70186f` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 256 | `0x70186f` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70186f` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70186f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70186f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70186f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70186f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70186f` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70186f` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70186f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70186f` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70186f` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70186f` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x70186f` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70186f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x70186f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70186f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x70186f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x70187d` | **CBRANCH** | `` | `(ram, 0x70188f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x701889` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 275 | `0x701889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x701889` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 277 | `0x701889` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x701889` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x701889` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x701889` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x701889` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x701889` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x701889` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x701889` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x701889` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x701889` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x701889` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x701889` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x701889` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x701889` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x701889` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x701889` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x701889` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x701889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x70188f` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x70188f` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (ram, 0xc402bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc4030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40310, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x70188f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x70188f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x70189c` | **CALL** | `` | `(ram, 0x49e650, 8), (ram, 0xb6f97c, 4), (const, 0x1, 4)` | Direct function call |
| 313 | `0x70189c` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70189c` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70189c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70189c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70189c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70189c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70189c` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70189c` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70189c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70189c` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70189c` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70189c` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70189c` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70189c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70189c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70189c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70189c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x7018a1` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 331 | `0x7018a1` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7018a1` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7018a1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7018a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7018a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7018a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7018a1` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7018a1` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7018a1` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7018a1` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7018a1` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7018a1` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7018a1` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7018a1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7018a1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7018a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7018a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x7018a6` | **BRANCH** | `` | `(ram, 0x7018b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x7018a8` | **COPY** | `(ram, 0xc402bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (ram, 0xc402bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc4030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40310, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7018b1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7018b1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x7018e5` | **CALL** | `` | `(ram, 0x701450, 8)` | Direct function call |
| 368 | `0x7018e5` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7018e5` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7018e5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7018e5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7018e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7018e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7018e5` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7018e5` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7018e5` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7018e5` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7018e5` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7018e5` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7018e5` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7018e5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7018e5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7018e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7018e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x7018f4` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 386 | `0x7018f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x7018f4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 388 | `0x7018f4` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7018f4` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7018f4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7018f4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7018f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7018f4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7018f4` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7018f4` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7018f4` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7018f4` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7018f4` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7018f4` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7018f4` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7018f4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7018f4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7018f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7018f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7018f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7018fe` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 407 | `0x7018fe` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7018fe` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7018fe` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7018fe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7018fe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7018fe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7018fe` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7018fe` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7018fe` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7018fe` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7018fe` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7018fe` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7018fe` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7018fe` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7018fe` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7018fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7018fe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x701909` | **CALL** | `` | `(ram, 0x7fb060, 8), (ram, 0xc402d8, 4)` | Direct function call |
| 425 | `0x701909` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x701909` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x701909` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x701909` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x701909` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x701909` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x701909` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x701909` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x701909` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x701909` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x701909` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x701909` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x701909` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x701909` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x701909` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x701909` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x701909` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x701914` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 443 | `0x701914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x701914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x70191a` | **CALL** | `` | `(ram, 0x7faf50, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 446 | `0x70191a` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x70191a` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x70191a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x70191a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x70191a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x70191a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x70191a` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x70191a` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x70191a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x70191a` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x70191a` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x70191a` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x70191a` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x70191a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x70191a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x70191a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x70191a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x70191f` | **CALL** | `` | `(ram, 0x7fb110, 8)` | Direct function call |
| 464 | `0x70191f` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x70191f` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x70191f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x70191f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x70191f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x70191f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x70191f` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x70191f` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x70191f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x70191f` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x70191f` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x70191f` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x70191f` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x70191f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x70191f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x70191f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x70191f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x70192a` | **CALL** | `` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 482 | `0x70192a` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x70192a` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x70192a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x70192a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x70192a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x70192a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70192a` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70192a` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70192a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70192a` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x70192a` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x70192a` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x70192a` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x70192a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x70192a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x70192a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x70192a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x701938` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x70193e` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x701944` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 502 | `0x701944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x701944` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 504 | `0x701944` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x701944` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x701944` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x701944` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x701944` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x701944` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x701944` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x701944` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x701944` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x701944` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x701944` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x701944` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x701944` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x701944` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x701944` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x701944` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x701944` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x701944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x701951` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 523 | `0x701951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x701951` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 525 | `0x701951` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x701951` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x701951` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x701951` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x701951` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x701951` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x701951` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x701951` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x701951` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x701951` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x701951` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x701951` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x701951` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x701951` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x701951` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x701951` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x701951` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x701951` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x701961` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 544 | `0x701961` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x701961` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x701961` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x701961` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x701961` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x701961` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x701961` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x701961` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x701961` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x701961` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x701961` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x701961` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x701961` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x701961` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x701961` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x701961` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x701961` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x70196e` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x701974` | **CBRANCH** | `` | `(ram, 0x70199f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x70197f` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 564 | `0x70197f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x70197f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 566 | `0x70197f` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x70197f` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x70197f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x70197f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x70197f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x70197f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x70197f` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x70197f` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x70197f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x70197f` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x70197f` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x70197f` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x70197f` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x70197f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x70197f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x70197f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x70197f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x70197f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x70198c` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 585 | `0x70198c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x70198c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 587 | `0x70198c` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x70198c` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x70198c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x70198c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x70198c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x70198c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x70198c` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x70198c` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x70198c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x70198c` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x70198c` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x70198c` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x70198c` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x70198c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x70198c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x70198c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x70198c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x70198c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x701999` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 606 | `0x701999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x701999` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 608 | `0x701999` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x701999` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x701999` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x701999` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x701999` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x701999` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x701999` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x701999` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x701999` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x701999` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x701999` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x701999` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x701999` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x701999` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x701999` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x701999` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x701999` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x701999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x70199f` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x70199f` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (ram, 0xc402bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc4030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40310, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x70199f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x70199f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x7019a7` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 644 | `0x7019a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x7019a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 646 | `0x7019a7` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7019a7` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7019a7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7019a7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7019a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7019a7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7019a7` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7019a7` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7019a7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7019a7` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7019a7` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7019a7` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7019a7` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7019a7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7019a7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7019a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7019a7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7019a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x7019b3` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 665 | `0x7019b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x7019b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 667 | `0x7019b3` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7019b3` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7019b3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7019b3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7019b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7019b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7019b3` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7019b3` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7019b3` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7019b3` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7019b3` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7019b3` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7019b3` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7019b3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7019b3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7019b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7019b3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7019b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x7019c4` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 686 | `0x7019c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x7019c4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc402d8, 4)` | Indirect (virtual/computed) function call |
| 688 | `0x7019c4` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7019c4` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7019c4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7019c4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7019c4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7019c4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7019c4` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7019c4` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7019c4` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7019c4` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7019c4` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7019c4` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7019c4` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7019c4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7019c4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7019c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7019c4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7019c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x7019d1` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 707 | `0x7019d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x7019d1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 709 | `0x7019d1` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7019d1` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7019d1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7019d1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7019d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7019d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7019d1` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7019d1` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7019d1` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7019d1` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7019d1` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7019d1` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7019d1` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7019d1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7019d1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7019d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7019d1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7019d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x7019de` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 728 | `0x7019de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x7019de` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 730 | `0x7019de` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7019de` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7019de` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7019de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7019de` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7019de` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7019de` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7019de` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7019de` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7019de` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7019de` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7019de` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7019de` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7019de` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7019de` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7019de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7019de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7019de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x7019ea` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 749 | `0x7019ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x7019ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 751 | `0x7019ea` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7019ea` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7019ea` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7019ea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7019ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7019ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7019ea` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7019ea` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7019ea` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7019ea` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7019ea` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7019ea` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7019ea` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7019ea` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7019ea` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7019ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7019ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7019ea` | **COPY** | `(unique, 0x10000899, 4)` | `(ram, 0xc40304, 4)` | Direct copy/assignment of a value |
| 769 | `0x7019ea` | **COPY** | `(unique, 0x1000089d, 4)` | `(ram, 0xc40308, 4)` | Direct copy/assignment of a value |
| 770 | `0x7019ea` | **COPY** | `(unique, 0x100008a1, 4)` | `(ram, 0xc4030c, 4)` | Direct copy/assignment of a value |
| 771 | `0x7019ea` | **COPY** | `(unique, 0x100008a5, 4)` | `(ram, 0xc40310, 4)` | Direct copy/assignment of a value |
| 772 | `0x7019ea` | **COPY** | `(unique, 0x100008b1, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 773 | `0x7019ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x7019f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 775 | `0x7019f7` | **CBRANCH** | `` | `(ram, 0x701e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x701a1e` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc40304, 4)` | Integer subtraction |
| | | | | | |
| 777 | `0x701a2b` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40308, 4)` | Integer subtraction |
| | | | | | |
| 778 | `0x701a30` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 779 | `0x701a33` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffff, 4)` | Bitwise OR |
| | | | | | |
| 780 | `0x701a3b` | **INT_SDIV** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 781 | `0x701a3d` | **INT_SDIV** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 782 | `0x701a5f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x701a61` | **BRANCH** | `` | `(ram, 0x701a70, 1)` | Unconditional jump to target address |
| 784 | `0x701a61` | **COPY** | `(unique, 0x100008c1, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 785 | `0x701a61` | **COPY** | `(unique, 0x100008d5, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 786 | `0x701a61` | **COPY** | `(unique, 0x100008e1, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x701a70` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(unique, 0x10000995, 4), (register, 0x14, 4)` | Integer addition |
| 788 | `0x701a70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 789 | `0x701a70` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100008c1, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x701a70` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x701a70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008d5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x701a70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008e1, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x701a70` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x701a70` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (ram, 0xc402bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc4030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40310, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x701a70` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x701a70` | **PTRSUB** | `(unique, 0x100005bf, 4)` | `(const, 0x0, 4), (const, 0xc3fe08, 4)` | Pointer subtraction or struct field offset access |
| 810 | `0x701a70` | **COPY** | `(unique, 0x10000885, 4)` | `(ram, 0xc402c0, 4)` | Direct copy/assignment of a value |
| 811 | `0x701a70` | **CAST** | `(unique, 0x10000995, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| 812 | `0x701a70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x701a7a` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x1000099d, 4), (register, 0x14, 4)` | Integer addition |
| 814 | `0x701a7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 815 | `0x701a7a` | **PTRSUB** | `(unique, 0x100005b3, 4)` | `(const, 0x0, 4), (const, 0xc3fb38, 4)` | Pointer subtraction or struct field offset access |
| 816 | `0x701a7a` | **CAST** | `(unique, 0x1000099d, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| 817 | `0x701a7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x701a88` | **INT_SUB** | `(unique, 0x100009a5, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| 819 | `0x701a88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x701a8e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 821 | `0x701aa0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc402c0, 4)` | Signed integer less-than (<) |
| 822 | `0x701aa0` | **CBRANCH** | `` | `(ram, 0x701b33, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 823 | `0x701aa0` | **COPY** | `(unique, 0x100008c5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 824 | `0x701aa0` | **COPY** | `(unique, 0x100008d9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 825 | `0x701aa0` | **COPY** | `(unique, 0x100008e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x701aac` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 827 | `0x701aac` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x701aac` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x701aac` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x701aac` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x701aac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x701aac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x701aac` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x701aac` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x701aac` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x701aac` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x701aac` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x701aac` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x701aac` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x701aac` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x701aac` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x701aac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x701aac` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 844 | `0x701ace` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 845 | `0x701ace` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x701ace` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x701ace` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x701ace` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x701ace` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x701ace` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x701ace` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x701ace` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x701ace` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x701ace` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x701ace` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x701ace` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x701ace` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x701ace` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x701ace` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x701ace` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x701ace` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x701ace` | **COPY** | `(unique, 0x10000889, 4)` | `(ram, 0xc402c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 863 | `0x701ad3` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000885, 4)` | Integer subtraction |
| | | | | | |
| 864 | `0x701ad9` | **INT_ADD** | `(unique, 0x100009ad, 4)` | `(unique, 0x100009a9, 4), (register, 0x0, 4)` | Integer addition |
| 865 | `0x701ad9` | **CAST** | `(unique, 0x100009a9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 866 | `0x701ad9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x701aea` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 868 | `0x701aea` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x701aea` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x701aea` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x701aea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x701aea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x701aea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x701aea` | **INDIRECT** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x701aea` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)