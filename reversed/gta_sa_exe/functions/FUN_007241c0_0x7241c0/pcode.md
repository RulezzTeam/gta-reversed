_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007241c0`

> **Function:** `FUN_007241c0` | **Entry:** `0x7241c0` | **Total ops:** 1502

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00722150` | `0x722150` | — | [method.md](../FUN_00722150_0x722150/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| short * | short | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7241cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c6fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7241cd` | **CBRANCH** | `` | `(ram, 0x72472a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7241dd` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x7241dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7241dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7241dd` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7241dd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7241dd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7241dd` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7241dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7241dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7241ea` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 24 | `0x7241ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7241ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7241ea` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7241ea` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7241ea` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7241ea` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7241ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7241ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7241f7` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x7241f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7241f7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7241f7` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7241f7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7241f7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7241f7` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7241f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7241f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x724203` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 66 | `0x724203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x724203` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x724203` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x724203` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x724203` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x724203` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x724203` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x724203` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x724203` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x724203` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x724203` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x724203` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x724203` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x724203` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x724203` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x724203` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x724203` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x724203` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x724203` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x724203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x72420f` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 87 | `0x72420f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x72420f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x72420f` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x72420f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x72420f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x72420f` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x72420f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x72420f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x72421c` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 108 | `0x72421c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x72421c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x72421c` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x72421c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x72421c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x72421c` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x72421c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x72421c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x72422d` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x724233` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x724239` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x72423d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc7c6fc, 4)` | Signed integer less-than (<) |
| 132 | `0x72423d` | **CBRANCH** | `` | `(ram, 0x724715, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x724249` | **PTRSUB** | `(unique, 0x10000680, 4)` | `(const, 0x0, 4), (const, 0xc7cb64, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x724249` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x72424e` | **COPY** | `(unique, 0x10000663, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x724250` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x724250` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000663, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x724250` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x724250` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x724250` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x724250` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x724250` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x724250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x724250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x724250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x724256` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xfd8, 4), (ram, 0xc4b954, 4)` | Signed integer less-than (<) |
| 159 | `0x724256` | **CBRANCH** | `` | `(ram, 0x724260, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x72425e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7d8, 4), (ram, 0xc4b950, 4)` | Signed integer less-than (<) |
| 161 | `0x72425e` | **CBRANCH** | `` | `(ram, 0x724265, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x724260` | **CALL** | `` | `(ram, 0x722150, 8)` | Direct function call |
| 163 | `0x724260` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x724260` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x724260` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x724260` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x724260` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x724260` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x724260` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x724260` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x724260` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x724260` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x724260` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x724260` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x724260` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x724260` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x724260` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x724260` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x724260` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x724265` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 181 | `0x724265` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x724265` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x724265` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x724265` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x724265` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x724265` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x724265` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x724265` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x724265` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x724265` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x724265` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x724265` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x724265` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x724265` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x724265` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x724265` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x724265` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x724265` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x724265` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x724265` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x724265` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x724265` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x724277` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000684, 4)` | Load value from memory address |
| 216 | `0x724277` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x724277` | **CAST** | `(unique, 0x10000684, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x724294` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 219 | `0x724294` | **COPY** | `(unique, 0x10000665, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7242a2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 221 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7242a2` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7242a2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7242a2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7242a2` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7242a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x7242ab` | **BRANCH** | `` | `(ram, 0x7242d4, 1)` | Unconditional jump to target address |
| 239 | `0x7242ab` | **COPY** | `(unique, 0x10000664, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x7242b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 241 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7242b1` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7242b1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7242b1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7242b1` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7242b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x7242b8` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7242c1` | **BRANCH** | `` | `(ram, 0x7242d8, 1)` | Unconditional jump to target address |
| 260 | `0x7242c1` | **COPY** | `(unique, 0x10000667, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7242ca` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7242cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 263 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7242cf` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7242cf` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7242cf` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7242cf` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7242cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x7242d4` | **COPY** | `(register, 0xc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 281 | `0x7242d4` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7242d4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7242d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000664, 1), (stack, 0xfffffffffffffff6, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7242d4` | **COPY** | `(unique, 0x10000666, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x7242d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7242d8` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7242d8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7242d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7242d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000665, 1), (unique, 0x10000666, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7242d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7242db` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42340000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 324 | `0x7242e6` | **CBRANCH** | `` | `(ram, 0x7242ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x7242e8` | **COPY** | `(register, 0x0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x7242ea` | **BRANCH** | `` | `(ram, 0x72430c, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x724307` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 328 | `0x724307` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x724307` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x724307` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x724307` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x724307` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x724307` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x724307` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x724307` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x724307` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x724307` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x724307` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x724307` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x724307` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x724307` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x724307` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x724307` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x724307` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x72430c` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x72430c` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x72430c` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x72430c` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x72430c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x72430c` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x72431c` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 364 | `0x724334` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 365 | `0x724334` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x724334` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x724334` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x724334` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x724334` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x724334` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x724334` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x724334` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x724334` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x724334` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x724334` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x724334` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x724334` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x724334` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x724334` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x724334` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x724334` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x72433f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 383 | `0x72433f` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(ram, 0x8d5da4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x72434e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x72434e` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(ram, 0x8d5d8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 386 | `0x72434e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x724358` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000181, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x72435a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x72435a` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 390 | `0x72435a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x72435d` | **PIECE** | `(unique, 0x10000160, 2)` | `(register, 0x0, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 392 | `0x724362` | **PIECE** | `(unique, 0x10000162, 3)` | `(unique, 0x10000160, 2), (stack, 0xfffffffffffffff6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 393 | `0x724367` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000162, 3), (stack, 0xfffffffffffffff7, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 394 | `0x724375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 395 | `0x724375` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x724375` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x724375` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x724375` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x724375` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x724375` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x724375` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x724375` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x724375` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x724375` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x724375` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x724375` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x724375` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x724375` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x724375` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x724375` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x724375` | **PTRSUB** | `(unique, 0x10000427, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x724375` | **INT_MULT** | `(unique, 0x1000048b, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 413 | `0x724375` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000427, 4), (unique, 0x1000048b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x72437b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 415 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x72437b` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x72437b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x72437b` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x72437b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x72437b` | **PTRSUB** | `(unique, 0x10000417, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x72437b` | **INT_MULT** | `(unique, 0x10000493, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 433 | `0x72437b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4), (unique, 0x10000493, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x724387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x724387` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(ram, 0x8d5d8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 436 | `0x724387` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x724390` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x724390` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(ram, 0x8d5da4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 439 | `0x724390` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x724393` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001a5, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x724395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x724395` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 443 | `0x724395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x724398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 445 | `0x724398` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x724398` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x724398` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x724398` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x724398` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x724398` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x724398` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x724398` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x724398` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x724398` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x724398` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x724398` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x724398` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x724398` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x724398` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x724398` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x724398` | **PTRSUB** | `(unique, 0x1000041f, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 462 | `0x724398` | **INT_MULT** | `(unique, 0x100004a7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 463 | `0x724398` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4), (unique, 0x100004a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x7243a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x7243a4` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(ram, 0x8d5da4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 466 | `0x7243a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x7243ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7243ad` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(ram, 0x8d5d8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 469 | `0x7243ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x7243b0` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001c9, 4)` | Floating-point addition |
| | | | | | |
| 471 | `0x7243b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x7243b2` | **FLOAT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 473 | `0x7243b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x7243b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 475 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7243b5` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7243b5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7243b5` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7243b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7243b5` | **PTRSUB** | `(unique, 0x10000423, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x7243b5` | **INT_MULT** | `(unique, 0x100004bb, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 493 | `0x7243b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4), (unique, 0x100004bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x7243bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 495 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7243bb` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7243bb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7243bb` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7243bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7243bb` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x7243bb` | **INT_MULT** | `(unique, 0x100004c3, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 513 | `0x7243bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4), (unique, 0x100004c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x7243c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 515 | `0x7243c7` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(ram, 0x8d5da8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 516 | `0x7243cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x7243cf` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(ram, 0x8d5d90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 518 | `0x7243cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x7243d2` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 520 | `0x7243d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x7243d4` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 522 | `0x7243d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x7243d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 524 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7243d7` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7243d7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7243d7` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7243d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7243d7` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x7243d7` | **INT_MULT** | `(unique, 0x100004d3, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 542 | `0x7243d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4), (unique, 0x100004d3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x7243e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x7243e3` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(ram, 0x8d5d90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 545 | `0x7243e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x7243ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x7243ec` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(ram, 0x8d5da8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 548 | `0x7243ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x7243ef` | **FLOAT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000211, 4)` | Floating-point addition |
| | | | | | |
| 550 | `0x7243f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x7243f1` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 552 | `0x7243f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x7243f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 554 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7243f4` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7243f4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7243f4` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7243f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7243f4` | **PTRSUB** | `(unique, 0x1000042f, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x7243f4` | **INT_MULT** | `(unique, 0x100004e7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 572 | `0x7243f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 573 | `0x724400` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x724400` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(ram, 0x8d5da8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 575 | `0x724400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x724409` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x724409` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(ram, 0x8d5d90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 578 | `0x724409` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x72440c` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000235, 4)` | Floating-point addition |
| | | | | | |
| 580 | `0x72440e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x72440e` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 582 | `0x72440e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x724411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 584 | `0x724411` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x724411` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x724411` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x724411` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x724411` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x724411` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x724411` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x724411` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x724411` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x724411` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x724411` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x724411` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x724411` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x724411` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x724411` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x724411` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x724411` | **PTRSUB** | `(unique, 0x10000433, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 601 | `0x724411` | **INT_MULT** | `(unique, 0x100004fb, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 602 | `0x724411` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4), (unique, 0x100004fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x724417` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 604 | `0x724417` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x724417` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x724417` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x724417` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x724417` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x724417` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x724417` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x724417` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x724417` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x724417` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x724417` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x724417` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x724417` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x724417` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x724417` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x724417` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x724417` | **PTRSUB** | `(unique, 0x10000447, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 621 | `0x724417` | **INT_MULT** | `(unique, 0x10000503, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 622 | `0x724417` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4), (unique, 0x10000503, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x724423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x724423` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(ram, 0x8d5d94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 625 | `0x724423` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x72442c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 627 | `0x72442c` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(ram, 0x8d5dac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 628 | `0x72442e` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000259, 4)` | Floating-point addition |
| | | | | | |
| 629 | `0x724430` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x724430` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 631 | `0x724430` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x724433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 633 | `0x724433` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x724433` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x724433` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x724433` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x724433` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x724433` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x724433` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x724433` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x724433` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x724433` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x724433` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x724433` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x724433` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x724433` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x724433` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x724433` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x724433` | **PTRSUB** | `(unique, 0x1000043b, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x724433` | **INT_MULT** | `(unique, 0x10000513, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 651 | `0x724433` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4), (unique, 0x10000513, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x72443f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x72443f` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(ram, 0x8d5dac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 654 | `0x72443f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 655 | `0x724448` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x724448` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(ram, 0x8d5d94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 657 | `0x724448` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x72444b` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000028d, 4), (unique, 0x1000027d, 4)` | Floating-point addition |
| | | | | | |
| 659 | `0x72444d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x72444d` | **FLOAT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 661 | `0x72444d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x724450` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 663 | `0x724450` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x724450` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x724450` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x724450` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x724450` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x724450` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x724450` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x724450` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x724450` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x724450` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x724450` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x724450` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x724450` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x724450` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x724450` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x724450` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x724450` | **PTRSUB** | `(unique, 0x1000043f, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 680 | `0x724450` | **INT_MULT** | `(unique, 0x10000527, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 681 | `0x724450` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4), (unique, 0x10000527, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x72445c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x72445c` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(ram, 0x8d5d94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 684 | `0x72445c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x724465` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x724465` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(ram, 0x8d5dac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 687 | `0x724465` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x724468` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100002a1, 4)` | Floating-point addition |
| | | | | | |
| 689 | `0x72446a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x72446a` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 691 | `0x72446a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x724473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 693 | `0x724473` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x724473` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x724473` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x724473` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x724473` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x724473` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x724473` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x724473` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x724473` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x724473` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x724473` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x724473` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x724473` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x724473` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x724473` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x724473` | **PTRSUB** | `(unique, 0x10000443, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 709 | `0x724473` | **INT_MULT** | `(unique, 0x1000053b, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 710 | `0x724473` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4), (unique, 0x1000053b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x724479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 712 | `0x724479` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x724479` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x724479` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x724479` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x724479` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x724479` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x724479` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x724479` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x724479` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x724479` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x724479` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x724479` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x724479` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x724479` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x724479` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x724479` | **PTRSUB** | `(unique, 0x10000457, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 728 | `0x724479` | **INT_MULT** | `(unique, 0x10000543, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 729 | `0x724479` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4), (unique, 0x10000543, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 730 | `0x724485` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x724485` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(ram, 0x8d5d98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 732 | `0x724485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x72448e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 734 | `0x72448e` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(ram, 0x8d5db0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 735 | `0x724490` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002c5, 4)` | Floating-point addition |
| | | | | | |
| 736 | `0x724492` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x724492` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002c9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 738 | `0x724492` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x724495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 740 | `0x724495` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x724495` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x724495` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x724495` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x724495` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x724495` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x724495` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x724495` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x724495` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x724495` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x724495` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x724495` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x724495` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x724495` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x724495` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x724495` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x724495` | **INT_MULT** | `(unique, 0x10000553, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 757 | `0x724495` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4), (unique, 0x10000553, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x7244a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x7244a1` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(ram, 0x8d5db0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 760 | `0x7244a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x7244aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x7244aa` | **FLOAT_MULT** | `(unique, 0x100002f9, 4)` | `(ram, 0x8d5d98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 763 | `0x7244aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 764 | `0x7244ad` | **FLOAT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002e9, 4)` | Floating-point addition |
| | | | | | |
| 765 | `0x7244af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x7244af` | **FLOAT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x100002ed, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 767 | `0x7244af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x7244b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 769 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7244b2` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7244b2` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7244b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7244b2` | **PTRSUB** | `(unique, 0x1000044f, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 785 | `0x7244b2` | **INT_MULT** | `(unique, 0x10000567, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 786 | `0x7244b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000567, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x7244be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x7244be` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(ram, 0x8d5d98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 789 | `0x7244be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x7244c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x7244c7` | **FLOAT_MULT** | `(unique, 0x1000031d, 4)` | `(ram, 0x8d5db0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 792 | `0x7244c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x7244ca` | **FLOAT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x1000031d, 4), (unique, 0x1000030d, 4)` | Floating-point addition |
| | | | | | |
| 794 | `0x7244cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x7244cc` | **FLOAT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000311, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 796 | `0x7244cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x7244cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 798 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7244cf` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7244cf` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7244cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7244cf` | **PTRSUB** | `(unique, 0x10000453, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 814 | `0x7244cf` | **INT_MULT** | `(unique, 0x1000057b, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 815 | `0x7244cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4), (unique, 0x1000057b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x7244d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 817 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7244d5` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7244d5` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7244d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7244d5` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0xc4da00, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x7244d5` | **INT_MULT** | `(unique, 0x10000583, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 834 | `0x7244d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4), (unique, 0x10000583, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x7244e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x7244e1` | **FLOAT_MULT** | `(unique, 0x10000331, 4)` | `(ram, 0x8d5d9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 837 | `0x7244e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x7244ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 839 | `0x7244ea` | **FLOAT_MULT** | `(unique, 0x10000341, 4)` | `(ram, 0x8d5db4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 840 | `0x7244ec` | **FLOAT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000341, 4), (unique, 0x10000331, 4)` | Floating-point addition |
| | | | | | |
| 841 | `0x7244ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x7244ee` | **FLOAT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000335, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 843 | `0x7244ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 844 | `0x7244f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 845 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)