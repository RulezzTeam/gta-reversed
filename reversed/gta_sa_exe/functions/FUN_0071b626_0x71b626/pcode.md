_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0071b626`

> **Function:** `FUN_0071b626` | **Entry:** `0x71b626` | **Total ops:** 1482

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b626` | **SUBPIECE** | `(stack, 0x7, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x71b62d` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x71b63b` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x71b642` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x71b64b` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x71b652` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000048, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x71b654` | **FLOAT_SQRT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000054, 4)` | Floating-point square root |
| | | | | | |
| 7 | `0x71b661` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x71b66f` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x71b676` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x71b67f` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x71b686` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x71b688` | **FLOAT_SQRT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000094, 4)` | Floating-point square root |
| | | | | | |
| 13 | `0x71b6af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 14 | `0x71b6af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71b6af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71b6af` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71b6af` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71b6af` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x71b6af` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71b6af` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x1000005c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x71b6af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71b6af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71b6af` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000009c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71b6af` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71b6af` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71b6af` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x71b6af` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71b6af` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x71b6af` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71b6af` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71b6af` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71b6af` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x71b6af` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x71b6af` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x71b6af` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x71b6af` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71b6af` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71b6af` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71b6af` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71b6af` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71b6af` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71b6af` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71b6af` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71b6af` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71b6af` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71b6af` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71b6af` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71b6af` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71b6af` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71b6af` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x71b6af` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x71b6af` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71b6af` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71b6af` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71b6af` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71b6af` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71b6af` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71b6af` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71b6af` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71b6af` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71b6af` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71b6af` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71b6af` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71b6af` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71b6af` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71b6af` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71b6af` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71b6af` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71b6af` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71b6af` | **COPY** | `(unique, 0x10000667, 4)` | `(stack, 0xf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x71b6e0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (stack, 0xf4, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x71b6ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x71b6ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71b6ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71b6ea` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71b6ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71b6ea` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000067b, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71b6ea` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71b6ea` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71b6ea` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71b6ea` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71b6ea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71b6ea` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71b6ea` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71b6ea` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x71b6ea` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x71b6ea` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71b6ea` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71b6ea` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71b6ea` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71b6ea` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71b6ea` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71b6ea` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71b6ea` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71b6ea` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71b6ea` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71b6ea` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71b6ea` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71b6ea` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71b6ea` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71b6ea` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71b6ea` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71b6ea` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71b6ea` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71b6ea` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71b6ea` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71b6ea` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71b6ea` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x71b6ea` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71b6ea` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71b6ea` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71b6ea` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71b6ea` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x71b6ea` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x71b6ea` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71b6ea` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71b6ea` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71b6ea` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x71b6ea` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71b6ea` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x71b6ea` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x71b6ea` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71b6ea` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x71b6ea` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x71b6ea` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x71b6ea` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71b6ea` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71b6ea` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x71b6ea` | **COPY** | `(unique, 0x1000067b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x71b6f1` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x10000667, 4)` | Integer multiplication |
| | | | | | |
| 131 | `0x71b6ff` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 132 | `0x71b6ff` | **CBRANCH** | `` | `(ram, 0x71b707, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x71b701` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x71b705` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x71b707` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x71b707` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x71b709` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 138 | `0x71b709` | **CBRANCH** | `` | `(ram, 0x71b711, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x71b70b` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x71b711` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x1c, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x71b718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xf0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x71b71a` | **CBRANCH** | `` | `(ram, 0x71b735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x71b723` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 144 | `0x71b723` | **CBRANCH** | `` | `(ram, 0x71b72b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x71b725` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x71b729` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x71b72b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x71b72b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x71b72d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| 150 | `0x71b72d` | **CBRANCH** | `` | `(ram, 0x71b735, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x71b72f` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x71b735` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000693, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 153 | `0x71b735` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x71b735` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x71b735` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x71b735` | **COPY** | `(unique, 0x1000065f, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 157 | `0x71b735` | **CAST** | `(unique, 0x10000693, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x71b73b` | **INT2FLOAT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000697, 4)` | P-code operation |
| 159 | `0x71b73b` | **CAST** | `(unique, 0x10000697, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x71b73f` | **CBRANCH** | `` | `(ram, 0x71b747, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x71b741` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x1000012c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x71b747` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000069b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 163 | `0x71b747` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x71b747` | **CAST** | `(unique, 0x1000069b, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x71b755` | **FLOAT_DIV** | `(unique, 0x10000134, 4)` | `(stack, 0x14, 4), (unique, 0x10000128, 4)` | Floating-point division |
| | | | | | |
| 166 | `0x71b761` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0x1000069f, 4)` | P-code operation |
| 167 | `0x71b761` | **CAST** | `(unique, 0x1000069f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x71b765` | **CBRANCH** | `` | `(ram, 0x71b76d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x71b767` | **FLOAT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x10000148, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x71b76d` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x71b783` | **FLOAT_DIV** | `(unique, 0x10000150, 4)` | `(stack, 0x20, 4), (unique, 0x10000144, 4)` | Floating-point division |
| | | | | | |
| 172 | `0x71b789` | **PTRSUB** | `(unique, 0x10000563, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x71b789` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x100006a3, 4), (const, 0x3, 4)` | Integer addition |
| 174 | `0x71b789` | **CAST** | `(unique, 0x100006a3, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x71b79c` | **CALL** | `(unique, 0x100006ab, 10)` | `(ram, 0x5696c0, 8), (stack, 0xac, 4), (stack, 0xb0, 4), (...` | Direct function call |
| 176 | `0x71b79c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x71b79c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71b79c` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71b79c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71b79c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71b79c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71b79c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71b79c` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000150, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71b79c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000134, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71b79c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71b79c` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000067f, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71b79c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71b79c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x71b79c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x71b79c` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000128, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x71b79c` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x10000144, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x71b79c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x71b79c` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000683, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71b79c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71b79c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x71b79c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71b79c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71b79c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x71b79c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71b79c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71b79c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71b79c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71b79c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71b79c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x71b79c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71b79c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71b79c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71b79c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71b79c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x71b79c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x71b79c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x71b79c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71b79c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x71b79c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71b79c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x71b79c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x71b79c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x71b79c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71b79c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71b79c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71b79c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71b79c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71b79c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71b79c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71b79c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71b79c` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71b79c` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71b79c` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71b79c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71b79c` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71b79c` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x71b79c` | **COPY** | `(unique, 0x10000663, 4)` | `(stack, 0xa8, 4)` | Direct copy/assignment of a value |
| 233 | `0x71b79c` | **COPY** | `(unique, 0x1000067f, 4)` | `(unique, 0x100006a7, 4)` | Direct copy/assignment of a value |
| 234 | `0x71b79c` | **COPY** | `(unique, 0x10000683, 4)` | `(unique, 0x10000134, 4)` | Direct copy/assignment of a value |
| 235 | `0x71b79c` | **CAST** | `(unique, 0x100006a7, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 236 | `0x71b79c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x71b7a1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 238 | `0x71b7ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x71b7ae` | **CBRANCH** | `` | `(ram, 0x71b7c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x71b7b7` | **FLOAT_SUB** | `(unique, 0x100004c7, 4)` | `(stack, 0xb4, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x71b7c1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0xa900, 4), (unique, 0x100004c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x71b7c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x71b7c5` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x71b7c9` | **CBRANCH** | `` | `(ram, 0x71bbd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x71b7d7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x71b7d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000065f, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x71b7d7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x71b7d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(register, 0x4, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x71b7d7` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x71b7d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x71b7db` | **COPY** | `(stack, 0x28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x71b7df` | **CBRANCH** | `` | `(ram, 0x71bbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 301 | `0x71b7df` | **COPY** | `(unique, 0x1000066b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x71b7e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006b5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 303 | `0x71b7e5` | **CAST** | `(unique, 0x100006b5, 4)` | `(stack, 0x2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x71b7eb` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(unique, 0x100006b9, 4)` | P-code operation |
| 305 | `0x71b7eb` | **CAST** | `(unique, 0x100006b9, 4)` | `(stack, 0x2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x71b7ef` | **CBRANCH** | `` | `(ram, 0x71b7f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x71b7f1` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000190, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x71b7f7` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x71b7f7` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x71b7fb` | **FLOAT_DIV** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (stack, 0x34, 4)` | Floating-point division |
| | | | | | |
| 311 | `0x71b803` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006bd, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 312 | `0x71b803` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x71b803` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x71b803` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10000184, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x71b803` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x71b803` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x71b803` | **CAST** | `(unique, 0x100006bd, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x71b809` | **INT2FLOAT** | `(unique, 0x100001b0, 4)` | `(unique, 0x100006c1, 4)` | P-code operation |
| 368 | `0x71b809` | **CAST** | `(unique, 0x100006c1, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x71b80d` | **CBRANCH** | `` | `(ram, 0x71b815, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x71b80f` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x100001b0, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 371 | `0x71b815` | **MULTIEQUAL** | `(unique, 0x1000019c, 4)` | `(unique, 0x100001b0, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x71b815` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x71b819` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x71b81b` | **FLOAT_DIV** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (stack, 0x38, 4)` | Floating-point division |
| | | | | | |
| 375 | `0x71b823` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 376 | `0x71b823` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x71b823` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x71b823` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x71b823` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x100001a4, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x71b823` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x71b823` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x71b825` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc71c65, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x71b830` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 434 | `0x71b830` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 435 | `0x71b830` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x71b830` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x71b833` | **CBRANCH** | `` | `(ram, 0x71b845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x71b835` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x71b838` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 440 | `0x71b83e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000701, 4), (const, 0xc73015, 4)` | Signed integer less-than (<) |
| 441 | `0x71b83e` | **CBRANCH** | `` | `(ram, 0x71b830, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 442 | `0x71b83e` | **CAST** | `(unique, 0x10000701, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x71b845` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x70, 4)` | Integer multiplication |
| | | | | | |
| 444 | `0x71b848` | **PTRSUB** | `(unique, 0x100004df, 4)` | `(const, 0x0, 4), (const, 0xc71bf8, 4)` | Pointer subtraction or struct field offset access |
| 445 | `0x71b848` | **INT_MULT** | `(unique, 0x1000056b, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 446 | `0x71b848` | **PTRADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x100004df, 4), (unique, 0x1000056b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 447 | `0x71b848` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x71b84e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x71b850` | **CBRANCH** | `` | `(ram, 0x71bba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 450 | `0x71b850` | **COPY** | `(unique, 0x10000673, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x71b85c` | **PTRSUB** | `(unique, 0x100004f7, 4)` | `(const, 0x0, 4), (const, 0xc71c18, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x71b85c` | **INT_MULT** | `(unique, 0x10000573, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 453 | `0x71b85c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4), (unique, 0x10000573, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x71b85f` | **FLOAT_DIV** | `(unique, 0x100001c5, 4)` | `(const, 0x3f800000, 4), (stack, 0x20, 4)` | Floating-point division |
| | | | | | |
| 455 | `0x71b864` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x71b86d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 457 | `0x71b86d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 458 | `0x71b86d` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 459 | `0x71b86d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71b86d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71b86d` | **PTRSUB** | `(unique, 0x10000553, 4)` | `(const, 0x0, 4), (const, 0xc71c64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x71b874` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (stack, 0xc4, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x71b87b` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x71b87f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| 465 | `0x71b87f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71b87f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x71b885` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001c5, 4), (stack, 0xc8, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x71b88c` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001ed, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x71b890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 470 | `0x71b890` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x71b890` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x71b890` | **PTRSUB** | `(unique, 0x100004e3, 4)` | `(const, 0x0, 4), (const, 0xc71bfc, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x71b890` | **INT_MULT** | `(unique, 0x1000057f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 474 | `0x71b890` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4), (unique, 0x1000057f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x71b897` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001c5, 4), (stack, 0xcc, 4)` | Floating-point multiplication |
| | | | | | |
| 476 | `0x71b89e` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x71b8a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 478 | `0x71b8a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x71b8a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x71b8a2` | **PTRSUB** | `(unique, 0x100004e7, 4)` | `(const, 0x0, 4), (const, 0xc71c00, 4)` | Pointer subtraction or struct field offset access |
| 481 | `0x71b8a2` | **INT_MULT** | `(unique, 0x10000587, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 482 | `0x71b8a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4), (unique, 0x10000587, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x71b8ab` | **FLOAT_DIV** | `(unique, 0x10000215, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point division |
| | | | | | |
| 484 | `0x71b8b7` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0x10000215, 4), (stack, 0xb8, 4)` | Floating-point multiplication |
| | | | | | |
| 485 | `0x71b8be` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000221, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x71b8c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 487 | `0x71b8c2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x71b8c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x71b8c8` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0x10000215, 4), (stack, 0xbc, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x71b8cf` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x71b8d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 492 | `0x71b8d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71b8d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71b8d3` | **PTRSUB** | `(unique, 0x100004fb, 4)` | `(const, 0x0, 4), (const, 0xc71c1c, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x71b8d3` | **INT_MULT** | `(unique, 0x1000058f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 496 | `0x71b8d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4), (unique, 0x1000058f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x71b8da` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000215, 4), (stack, 0xc0, 4)` | Floating-point multiplication |
| | | | | | |
| 498 | `0x71b8e1` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 499 | `0x71b8e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 500 | `0x71b8e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x71b8e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x71b8e5` | **PTRSUB** | `(unique, 0x100004ff, 4)` | `(const, 0x0, 4), (const, 0xc71c20, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x71b8e5` | **INT_MULT** | `(unique, 0x10000597, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 504 | `0x71b8e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4), (unique, 0x10000597, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x71b8e8` | **CALL** | `(unique, 0x100006c9, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (register, 0x18,...` | Direct function call |
| 506 | `0x71b8e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x71b8e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x71b8e8` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000215, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x71b8e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x71b8e8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x71b8e8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x71b8e8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71b8e8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71b8e8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71b8e8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x71b8e8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x71b8e8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x71b8e8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x71b8e8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x71b8e8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x71b8e8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x71b8e8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x71b8e8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x71b8e8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x71b8e8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x71b8e8` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x71b8e8` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x71b8e8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x71b8e8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x71b8e8` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x71b8e8` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x71b8e8` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x71b8e8` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x71b8e8` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x71b8e8` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x71b8e8` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x71b8e8` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x71b8e8` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x71b8e8` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x71b8e8` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x71b8e8` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x71b8e8` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x71b8e8` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x71b8e8` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x71b8e8` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x71b8e8` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x71b8e8` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x71b8e8` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x71b8e8` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x71b8e8` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x71b8e8` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x71b8e8` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x71b8e8` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x71b8e8` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x71b8e8` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x71b8e8` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x71b8e8` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x71b8e8` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x71b8e8` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x71b8e8` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x71b8e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x71b8ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 563 | `0x71b8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x71b8f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x71b8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x71b8fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x71b908` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 568 | `0x71b908` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x71b908` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x71b908` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x71b908` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x71b908` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x71b908` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x71b908` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x71b908` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x71b908` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x71b908` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x71b908` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x71b908` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x71b908` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x71b908` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x71b908` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x71b908` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x71b908` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x71b908` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x17200, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x71b908` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x17200, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x71b908` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x17200, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x71b908` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x71b908` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x71b908` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x71b908` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x71b908` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x71b908` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x71b908` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x71b908` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x71b908` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x71b908` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x71b908` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x71b908` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x71b908` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x71b908` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x71b908` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x71b908` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x71b908` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x71b908` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x71b908` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x71b908` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x71b908` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x71b908` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x71b908` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x71b908` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x71b908` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x71b908` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x71b908` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x71b908` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x71b908` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x71b908` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x71b908` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x71b908` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x71b908` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x71b908` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x71b908` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x71b911` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 624 | `0x71b911` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 625 | `0x71b911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006cd, 4)` | Load value from memory address |
| 626 | `0x71b911` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 627 | `0x71b911` | **PTRSUB** | `(unique, 0x100004d7, 4)` | `(const, 0x0, 4), (const, 0xc71b30, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x71b911` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x71b924` | **FLOAT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4), (stack, 0x30, 4)` | Floating-point addition |
| | | | | | |
| 630 | `0x71b928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x44, 4)` | Store value to memory address |
| 631 | `0x71b928` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x71b928` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x71b928` | **PTRSUB** | `(unique, 0x100004eb, 4)` | `(const, 0x0, 4), (const, 0xc71c08, 4)` | Pointer subtraction or struct field offset access |
| 634 | `0x71b928` | **INT_MULT** | `(unique, 0x100005a7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 635 | `0x71b928` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4), (unique, 0x100005a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x71b92f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x48, 4)` | Store value to memory address |
| 637 | `0x71b92f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x71b92f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x71b92f` | **PTRSUB** | `(unique, 0x100004ef, 4)` | `(const, 0x0, 4), (const, 0xc71c0c, 4)` | Pointer subtraction or struct field offset access |
| 640 | `0x71b92f` | **INT_MULT** | `(unique, 0x100005af, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 641 | `0x71b92f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ef, 4), (unique, 0x100005af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x71b932` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 643 | `0x71b932` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004db, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 644 | `0x71b932` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d1, 4)` | Load value from memory address |
| 645 | `0x71b932` | **FLOAT_MULT** | `(unique, 0x10000331, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 646 | `0x71b932` | **PTRSUB** | `(unique, 0x100004db, 4)` | `(const, 0x0, 4), (const, 0xc71b34, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x71b932` | **CAST** | `(unique, 0x100006d1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x71b939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4c, 4)` | Store value to memory address |
| 649 | `0x71b939` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x71b939` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x71b939` | **PTRSUB** | `(unique, 0x100004f3, 4)` | `(const, 0x0, 4), (const, 0xc71c10, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x71b939` | **INT_MULT** | `(unique, 0x100005b7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 653 | `0x71b939` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4), (unique, 0x100005b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x71b93c` | **FLOAT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x10000331, 4), (stack, 0x24, 4)` | Floating-point addition |
| | | | | | |
| 655 | `0x71b944` | **FLOAT_MULT** | `(unique, 0x1000031d, 4)` | `(stack, 0x8, 4), (stack, 0xb8, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x71b94b` | **FLOAT_MULT** | `(unique, 0x10000305, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000329, 4)` | Floating-point multiplication |
| | | | | | |
| 657 | `0x71b951` | **FLOAT_MULT** | `(unique, 0x10000361, 4)` | `(unique, 0x100001c5, 4), (stack, 0xc4, 4)` | Floating-point multiplication |
| | | | | | |
| 658 | `0x71b958` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000269, 4)` | Floating-point multiplication |
| | | | | | |
| 659 | `0x71b95a` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000279, 4), (unique, 0x10000305, 4)` | Floating-point addition |
| | | | | | |
| 660 | `0x71b95c` | **FLOAT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x1000030d, 4), (stack, 0xac, 4)` | Floating-point addition |
| | | | | | |
| 661 | `0x71b963` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 662 | `0x71b963` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x71b963` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x71b963` | **PTRSUB** | `(unique, 0x10000503, 4)` | `(const, 0x0, 4), (const, 0xc71c28, 4)` | Pointer subtraction or struct field offset access |
| 665 | `0x71b963` | **INT_MULT** | `(unique, 0x100005bf, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 666 | `0x71b963` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4), (unique, 0x100005bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x71b96a` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(stack, 0x8, 4), (stack, 0xbc, 4)` | Floating-point multiplication |
| | | | | | |
| 668 | `0x71b971` | **FLOAT_MULT** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002e9, 4), (unique, 0x10000329, 4)` | Floating-point multiplication |
| | | | | | |
| 669 | `0x71b977` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x100001c5, 4), (stack, 0xc8, 4)` | Floating-point multiplication |
| | | | | | |
| 670 | `0x71b97e` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000269, 4)` | Floating-point multiplication |
| | | | | | |
| 671 | `0x71b980` | **FLOAT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x1000028d, 4), (unique, 0x100002d1, 4)` | Floating-point addition |
| | | | | | |
| 672 | `0x71b982` | **FLOAT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x100002d9, 4), (stack, 0xb0, 4)` | Floating-point addition |
| | | | | | |
| 673 | `0x71b989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 674 | `0x71b989` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x71b989` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x71b989` | **PTRSUB** | `(unique, 0x1000050b, 4)` | `(const, 0x0, 4), (const, 0xc71c2c, 4)` | Pointer subtraction or struct field offset access |
| 677 | `0x71b989` | **INT_MULT** | `(unique, 0x100005c7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 678 | `0x71b989` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4), (unique, 0x100005c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x71b990` | **FLOAT_MULT** | `(unique, 0x1000033d, 4)` | `(stack, 0x8, 4), (stack, 0xc0, 4)` | Floating-point multiplication |
| | | | | | |
| 680 | `0x71b997` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000329, 4)` | Floating-point multiplication |
| | | | | | |
| 681 | `0x71b99d` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(unique, 0x100001c5, 4), (stack, 0xcc, 4)` | Floating-point multiplication |
| | | | | | |
| 682 | `0x71b9a4` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000349, 4), (unique, 0x10000269, 4)` | Floating-point multiplication |
| | | | | | |
| 683 | `0x71b9a6` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002b9, 4)` | Floating-point addition |
| | | | | | |
| 684 | `0x71b9a8` | **FLOAT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a5, 4), (stack, 0xb4, 4)` | Floating-point addition |
| | | | | | |
| 685 | `0x71b9af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 686 | `0x71b9af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x71b9af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x71b9af` | **PTRSUB** | `(unique, 0x10000513, 4)` | `(const, 0x0, 4), (const, 0xc71c30, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x71b9af` | **INT_MULT** | `(unique, 0x100005cf, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 690 | `0x71b9af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4), (unique, 0x100005cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x71b9b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 692 | `0x71b9b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x71b9b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x71b9b6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x71b9b6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x71b9b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x71b9b6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x71b9b6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x71b9b6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x71b9b6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x71b9b6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x71b9b6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x71b9b6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x71b9b6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x71b9b6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x71b9b6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x71b9b6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x71b9b6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x71b9b6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x71b9b6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x71b9b6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x71b9b6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x71b9b6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x71b9b6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x71b9b6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x71b9b6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x71b9b6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x71b9b6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x71b9b6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x71b9b6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x71b9b6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x71b9b6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x71b9b6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x71b9b6` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x71b9b6` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x71b9b6` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x71b9b6` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x71b9b6` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x71b9b6` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x71b9b6` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x71b9b6` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x71b9b6` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x71b9b6` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x71b9b6` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x71b9b6` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x71b9b6` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x71b9b6` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x71b9b6` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x71b9b6` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x71b9b6` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x71b9b6` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x71b9b6` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71b9b6` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71b9b6` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71b9b6` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x71b9b6` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x71b9bb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 748 | `0x71b9be` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 749 | `0x71b9c5` | **INT2FLOAT** | `(unique, 0x10000385, 4)` | `(unique, 0x100006d5, 4)` | P-code operation |
| 750 | `0x71b9c5` | **CAST** | `(unique, 0x100006d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x71b9c9` | **FLOAT_MULT** | `(unique, 0x10000381, 4)` | `(unique, 0x10000385, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 752 | `0x71b9d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 753 | `0x71b9d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x71b9d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x71b9d6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x71b9d6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x71b9d6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x71b9d6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x71b9d6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x71b9d6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x71b9d6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x71b9d6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x71b9d6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x71b9d6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x71b9d6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x71b9d6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x71b9d6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x71b9d6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x71b9d6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x71b9d6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x71b9d6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x71b9d6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x71b9d6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x71b9d6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x71b9d6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x71b9d6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x71b9d6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x71b9d6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x71b9d6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x71b9d6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x71b9d6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x71b9d6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x71b9d6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x71b9d6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x71b9d6` | **INDIRECT** | `(stack, 0x80, 4)` | `(unique, 0x10000381, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x71b9d6` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x71b9d6` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x71b9d6` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x71b9d6` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x71b9d6` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x71b9d6` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x71b9d6` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x71b9d6` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x71b9d6` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x71b9d6` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x71b9d6` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x71b9d6` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x71b9d6` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x71b9d6` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x71b9d6` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x71b9d6` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x71b9d6` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x71b9d6` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x71b9d6` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x71b9d6` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x71b9d6` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x71b9d6` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x71b9db` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 809 | `0x71b9de` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 810 | `0x71b9e5` | **INT2FLOAT** | `(unique, 0x100003ad, 4)` | `(unique, 0x100006d9, 4)` | P-code operation |
| 811 | `0x71b9e5` | **CAST** | `(unique, 0x100006d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x71b9e9` | **PTRSUB** | `(unique, 0x1000051b, 4)` | `(const, 0x0, 4), (const, 0xc71c40, 4)` | Pointer subtraction or struct field offset access |
| 813 | `0x71b9e9` | **INT_MULT** | `(unique, 0x100005d7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 814 | `0x71b9e9` | **PTRADD** | `(unique, 0x100006dd, 4)` | `(unique, 0x1000051b, 4), (unique, 0x100005d7, 4), (const,...` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)