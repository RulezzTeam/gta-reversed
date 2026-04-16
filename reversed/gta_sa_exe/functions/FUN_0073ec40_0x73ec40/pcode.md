_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073ec40`

> **Function:** `FUN_0073ec40` | **Entry:** `0x73ec40` | **Total ops:** 738

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0073d720` | `0x73d720` | — | [method.md](../FUN_0073d720_0x73d720/method.md) | No |
| `FUN_0073cba0` | `0x73cba0` | — | [method.md](../FUN_0073cba0_0x73cba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ec43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x73ec50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 2 | `0x73ec50` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x73ec50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73ec50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73ec50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73ec50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73ec50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73ec50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x73ec59` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x73ec59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73ec59` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x73ec59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x73ec5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x73ec5d` | **PTRSUB** | `(unique, 0x100006e7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x73ec5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006e7, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x73ec66` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 17 | `0x73ec66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x73ec66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x73ec6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x73ec76` | **CBRANCH** | `` | `(ram, 0x73f151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x73ec7c` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 22 | `0x73ec7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x73ec7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x73ec82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x73ec84` | **CBRANCH** | `` | `(ram, 0x73ede9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x73ec8a` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 27 | `0x73ec8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x73ec8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x73ec93` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 30 | `0x73ec93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x73ec93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x73ec9a` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 33 | `0x73ec9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x73ec9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x73eca1` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 36 | `0x73eca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x73eca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x73eca5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 39 | `0x73eca5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73eca5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73eca5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73eca5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73eca5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x73ecaa` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 45 | `0x73ecaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x73ecaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x73ecb0` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(unique, 0x17200, 4), (const, 0x4a0, 4)` | Integer addition |
| 48 | `0x73ecb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x73ecb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x73ecb8` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x73ecb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x73ecb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x73ecbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 54 | `0x73ecbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73ecbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73ecbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73ecbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73ecbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x73ecc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x73ecc5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73ecc5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73ecc5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73ecc5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73ecc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x73ecca` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x73eccd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 67 | `0x73ecd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x73ecd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x73ecdc` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 70 | `0x73ecdc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73ecdc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x73ecdc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x73ecdc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x73ecdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x73ece7` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 76 | `0x73ece7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x73ece7` | **FLOAT_MULT** | `(unique, 0x100005da, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 78 | `0x73ece7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x73ecf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x73ecf9` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 81 | `0x73ecf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x73ecf9` | **FLOAT_MULT** | `(unique, 0x100005ee, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 83 | `0x73ecf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x73ed02` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 85 | `0x73ed02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x73ed02` | **FLOAT_MULT** | `(unique, 0x10000602, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 87 | `0x73ed02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x73ed0b` | **FLOAT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x100005da, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x73ed17` | **FLOAT_ADD** | `(unique, 0x100005f2, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100005ee, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x73ed23` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000602, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x73ed2b` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 92 | `0x73ed2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x73ed2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x73ed30` | **CBRANCH** | `` | `(ram, 0x73ed8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x73ed32` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x73ed32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x73ed32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x73ed35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 99 | `0x73ed35` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x73ed39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x73ed39` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 102 | `0x73ed39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x73ed42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x73ed42` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 105 | `0x73ed42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x73ed4d` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0x100005de, 4), (unique, 0x10000139, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x73ed61` | **FLOAT_SUB** | `(unique, 0x10000185, 4)` | `(unique, 0x100005f2, 4), (unique, 0x1000010d, 4)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x73ed71` | **FLOAT_SUB** | `(unique, 0x10000191, 4)` | `(unique, 0x100000d5, 4), (unique, 0x10000101, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x73ed85` | **BRANCH** | `` | `(ram, 0x73f2ff, 1)` | Unconditional jump to target address |
| 110 | `0x73ed85` | **COPY** | `(unique, 0x1000076f, 4)` | `(unique, 0x10000155, 4)` | Direct copy/assignment of a value |
| 111 | `0x73ed85` | **COPY** | `(unique, 0x1000077b, 4)` | `(unique, 0x10000185, 4)` | Direct copy/assignment of a value |
| 112 | `0x73ed85` | **COPY** | `(unique, 0x10000787, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x73ed8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x73ed90` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x73ed90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x73ed90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x73ed93` | **CBRANCH** | `` | `(ram, 0x73ed98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x73ed95` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x73ed98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 120 | `0x73ed98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x73ed98` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x73ed9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x73ed9c` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x73ed9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x73eda5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x73eda5` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 127 | `0x73eda5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x73edac` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000135, 4), (unique, 0x100005de, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x73edc0` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000129, 4), (unique, 0x100005f2, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x73edd0` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x1000011d, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x73ede4` | **BRANCH** | `` | `(ram, 0x73f2ff, 1)` | Unconditional jump to target address |
| 132 | `0x73ede4` | **COPY** | `(unique, 0x10000773, 4)` | `(unique, 0x10000175, 4)` | Direct copy/assignment of a value |
| 133 | `0x73ede4` | **COPY** | `(unique, 0x1000077f, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| 134 | `0x73ede4` | **COPY** | `(unique, 0x1000078b, 4)` | `(unique, 0x100001a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x73eded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x73edef` | **CBRANCH** | `` | `(ram, 0x73ef02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x73edf5` | **INT_ADD** | `(unique, 0x1000088f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 138 | `0x73edf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x73edf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x73edf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x73edfb` | **INT_ADD** | `(unique, 0x10000893, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 142 | `0x73edfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x73edfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x73edfe` | **CBRANCH** | `` | `(ram, 0x73ee06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x73ee06` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 146 | `0x73ee15` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x73ee19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 148 | `0x73ee19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73ee19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73ee19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73ee19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x73ee22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 153 | `0x73ee22` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73ee22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73ee22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73ee22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x73ee2b` | **INT_ADD** | `(unique, 0x10000897, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x73ee2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x73ee2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x73ee32` | **FLOAT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0xa900, 4), (const, 0x3f2147ae, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x73ee38` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 162 | `0x73ee42` | **INT2FLOAT** | `(unique, 0x10000211, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 163 | `0x73ee46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x73ee4b` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000211, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x73ee51` | **INT_ADD** | `(unique, 0x1000089b, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x73ee51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x73ee51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x73ee54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x73ee58` | **FLOAT_SUB** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x73ee5e` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000205, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x73ee60` | **INT_ADD** | `(unique, 0x1000089f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 172 | `0x73ee60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x73ee60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x73ee63` | **INT_ADD** | `(unique, 0x100008a3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x73ee63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x73ee63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x73ee66` | **FLOAT_NEG** | `(unique, 0x10000219, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 178 | `0x73ee69` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000219, 4), (const, 0x3e800000, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x73ee7c` | **CALL** | `(unique, 0x100008a7, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 180 | `0x73ee7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x73ee7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x73ee7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x73ee7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x73ee7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000021d, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x73ee7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001f5, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73ee7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001c5, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x73ee7c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x73ee81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x73ee89` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 190 | `0x73ee89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x73ee89` | **FLOAT_MULT** | `(unique, 0x1000060f, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 192 | `0x73ee89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x73ee90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x73ee90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x73ee99` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 196 | `0x73ee99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x73ee99` | **FLOAT_MULT** | `(unique, 0x10000623, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 198 | `0x73ee99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x73eea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x73eea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x73eea9` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 202 | `0x73eea9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x73eea9` | **FLOAT_MULT** | `(unique, 0x10000637, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 204 | `0x73eea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x73eeb9` | **FLOAT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x1000060f, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 206 | `0x73eec1` | **FLOAT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x10000623, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x73eecd` | **FLOAT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000637, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x73eed5` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 209 | `0x73eed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x73eed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x73eed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x73eedb` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 213 | `0x73eedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x73eedb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x73eee0` | **CBRANCH** | `` | `(ram, 0x73eee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x73eee5` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 217 | `0x73eee8` | **INT_ADD** | `(unique, 0x100008bf, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 218 | `0x73eee8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x73eee8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x73eee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x73eeeb` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x73eef1` | **INT_ADD** | `(unique, 0x100008c3, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x73eef1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x73eef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x73eef4` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 226 | `0x73eef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x73eef4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x73eef7` | **FLOAT_NEG** | `(unique, 0x100002b5, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 229 | `0x73eefd` | **BRANCH** | `` | `(ram, 0x73f11e, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x73ef06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x73ef08` | **CBRANCH** | `` | `(ram, 0x73f021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x73ef0e` | **INT_ADD** | `(unique, 0x1000084f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 233 | `0x73ef0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x73ef0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x73ef11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x73ef14` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 237 | `0x73ef14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x73ef14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x73ef17` | **CBRANCH** | `` | `(ram, 0x73ef1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x73ef1f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 241 | `0x73ef2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 242 | `0x73ef2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x73ef2e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x73ef2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x73ef2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x73ef2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x73ef37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 248 | `0x73ef37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x73ef37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x73ef37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x73ef37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x73ef40` | **INT_ADD** | `(unique, 0x10000857, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x73ef40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x73ef40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x73ef43` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 256 | `0x73ef49` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0xa900, 4), (const, 0x3f051eb8, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x73ef53` | **INT2FLOAT** | `(unique, 0x10000319, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 258 | `0x73ef57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x73ef5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x73ef60` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000319, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x73ef66` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x73ef66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x73ef66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x73ef69` | **FLOAT_SUB** | `(unique, 0x1000030d, 4)` | `(unique, 0xa900, 4), (const, 0x3e3851ec, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x73ef6f` | **FLOAT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x1000030d, 4), (unique, 0x100002f5, 4)` | Floating-point addition |
| | | | | | |
| 266 | `0x73ef71` | **INT_ADD** | `(unique, 0x1000085f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 267 | `0x73ef71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x73ef71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x73ef74` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 270 | `0x73ef74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x73ef74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x73ef77` | **FLOAT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x73ef8b` | **CALL** | `(unique, 0x10000867, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 274 | `0x73ef8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73ef8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x73ef8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x73ef8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x73ef8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000321, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x73ef8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002fd, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73ef8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002cd, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73ef8b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x73ef90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x73ef98` | **INT_ADD** | `(unique, 0x1000086b, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 284 | `0x73ef98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x73ef98` | **FLOAT_MULT** | `(unique, 0x10000644, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 286 | `0x73ef98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x73ef9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x73ef9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x73efa8` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 290 | `0x73efa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x73efa8` | **FLOAT_MULT** | `(unique, 0x10000658, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 292 | `0x73efa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x73efb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x73efb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x73efb8` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 296 | `0x73efb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x73efb8` | **FLOAT_MULT** | `(unique, 0x1000066c, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 298 | `0x73efb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x73efc8` | **FLOAT_ADD** | `(unique, 0x10000648, 4)` | `(unique, 0x10000644, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 300 | `0x73efd0` | **FLOAT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x10000658, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x73efdc` | **FLOAT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x1000066c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x73efe4` | **INT_ADD** | `(unique, 0x10000877, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 303 | `0x73efe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x73efe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x73efe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x73efea` | **INT_ADD** | `(unique, 0x1000087b, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 307 | `0x73efea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x73efea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x73efef` | **CBRANCH** | `` | `(ram, 0x73eff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x73eff4` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 311 | `0x73eff7` | **INT_ADD** | `(unique, 0x1000087f, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 312 | `0x73eff7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x73eff7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x73eff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x73effa` | **INT_ADD** | `(unique, 0x10000883, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 316 | `0x73effa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x73effa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x73effd` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 319 | `0x73f007` | **INT_ADD** | `(unique, 0x10000887, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x73f007` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x73f007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x73f00e` | **INT_ADD** | `(unique, 0x1000088b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 323 | `0x73f00e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x73f00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x73f01c` | **BRANCH** | `` | `(ram, 0x73f12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x73f021` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 327 | `0x73f021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x73f021` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x73f024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x73f027` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 331 | `0x73f027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x73f027` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x73f02a` | **CBRANCH** | `` | `(ram, 0x73f032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x73f032` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 335 | `0x73f041` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x73f047` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 337 | `0x73f047` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73f047` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73f047` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73f047` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x73f04e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 342 | `0x73f04e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73f04e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73f04e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73f04e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x73f057` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 347 | `0x73f057` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x73f057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x73f05e` | **FLOAT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0xa900, 4), (const, 0x3f0ccccd, 4)` | Floating-point addition |
| | | | | | |
| 350 | `0x73f064` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 351 | `0x73f069` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 352 | `0x73f069` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x73f069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x73f070` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 355 | `0x73f070` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x73f070` | **FLOAT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 357 | `0x73f070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x73f073` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 359 | `0x73f073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x73f073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x73f076` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x73f07b` | **FLOAT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x10000385, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 363 | `0x73f082` | **INT2FLOAT** | `(unique, 0x100003b9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 364 | `0x73f086` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x73f08b` | **FLOAT_MULT** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003b9, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x73f091` | **FLOAT_SUB** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003ad, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 367 | `0x73f0a3` | **CALL** | `(unique, 0x1000082f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 368 | `0x73f0a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x73f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x73f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x73f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x73f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003b1, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x73f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000389, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x73f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000369, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x73f0a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x73f0a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x73f0b0` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 378 | `0x73f0b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x73f0b0` | **FLOAT_MULT** | `(unique, 0x10000679, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 380 | `0x73f0b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x73f0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x73f0b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x73f0c0` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 384 | `0x73f0c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x73f0c0` | **FLOAT_MULT** | `(unique, 0x1000068d, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 386 | `0x73f0c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x73f0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x73f0cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x73f0d0` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 390 | `0x73f0d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x73f0d0` | **FLOAT_MULT** | `(unique, 0x100006a1, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 392 | `0x73f0d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x73f0e0` | **FLOAT_ADD** | `(unique, 0x1000067d, 4)` | `(unique, 0x10000679, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 394 | `0x73f0e8` | **FLOAT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x1000068d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 395 | `0x73f0f4` | **FLOAT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100006a1, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 396 | `0x73f0fc` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 397 | `0x73f0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x73f0fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x73f0ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x73f102` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 401 | `0x73f102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x73f102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x73f105` | **CBRANCH** | `` | `(ram, 0x73f10a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x73f107` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 405 | `0x73f10a` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 406 | `0x73f10a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x73f10a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x73f10a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x73f10d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x73f115` | **FLOAT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 411 | `0x73f11b` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 412 | `0x73f11b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x73f11b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x73f11e` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 415 | `0x73f11e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x73f11e` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x10000245, 4), (unique, 0x1000027d, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x73f11e` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x73f11e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000613, 4), (unique, 0x1000067d, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000627, 4), (unique, 0x10000691, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000235, 4), (unique, 0x100003c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x73f11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002b5, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x73f11e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x73f121` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x73f127` | **PTRSUB** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x73f12c` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (unique, 0x1000026d, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x73f12c` | **MULTIEQUAL** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000299, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x73f12c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000648, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000065c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000339, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x73f12c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x73f134` | **CALL** | `(unique, 0x100008cf, 4)` | `(ram, 0x59c890, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 441 | `0x73f134` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73f134` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73f134` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73f134` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73f134` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x73f134` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x73f134` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x73f134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x73f134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000029d, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x73f134` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000259, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x73f134` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x73f139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 453 | `0x73f13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x73f13f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x73f146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x73f146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x73f14c` | **BRANCH** | `` | `(ram, 0x73f2fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 458 | `0x73f155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x73f157` | **CBRANCH** | `` | `(ram, 0x73f1c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x73f159` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 461 | `0x73f159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x73f15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 463 | `0x73f15e` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 464 | `0x73f15e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x73f15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x73f161` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 467 | `0x73f161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x73f161` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x73f16c` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x73f18a` | **FLOAT_MULT** | `(unique, 0x100003f1, 4)` | `(unique, 0x17200, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 471 | `0x73f19c` | **FLOAT_MULT** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x73f1b2` | **FLOAT_SUB** | `(unique, 0x10000409, 4)` | `(unique, 0x100003fd, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 473 | `0x73f1c0` | **BRANCH** | `` | `(ram, 0x73f1d9, 1)` | Unconditional jump to target address |
| 474 | `0x73f1c0` | **COPY** | `(unique, 0x10000777, 4)` | `(unique, 0x100003e5, 4)` | Direct copy/assignment of a value |
| 475 | `0x73f1c0` | **COPY** | `(unique, 0x10000783, 4)` | `(unique, 0x100003f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x73f1c2` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 477 | `0x73f1c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x73f1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 479 | `0x73f1cb` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 480 | `0x73f1cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x73f1cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x73f1d2` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 483 | `0x73f1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x73f1d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x73f1d9` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 486 | `0x73f1d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 487 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003e5, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003f1, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000409, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000777, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000783, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003fd, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x73f1d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x73f1d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x73f1df` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 498 | `0x73f1df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x73f1df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x73f1e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 501 | `0x73f1e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x73f1e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x73f1e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x73f1e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x73f1e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x73f1e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x73f1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x73f1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x73f1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x73f1e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x73f1e8` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 512 | `0x73f1e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 513 | `0x73f1e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x73f1f0` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (const, 0x4a0, 4)` | Integer addition |
| 515 | `0x73f1f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 516 | `0x73f1f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x73f1f6` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 518 | `0x73f1f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x73f1f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x73f1fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 521 | `0x73f1fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x73f1fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73f1fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73f1fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73f1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73f1fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73f1fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73f1fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x73f1fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x73f1fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x73f203` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 532 | `0x73f203` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x73f203` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x73f203` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x73f203` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x73f203` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x73f203` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73f203` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73f203` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73f203` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73f203` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x73f208` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 543 | `0x73f20b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 544 | `0x73f210` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x73f215` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 546 | `0x73f21a` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 547 | `0x73f21a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x73f21a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x73f21a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x73f21a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x73f21a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x73f21a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x73f21a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x73f21a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x73f21a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73f21a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x73f225` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 558 | `0x73f225` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x73f225` | **FLOAT_MULT** | `(unique, 0x100006ae, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 560 | `0x73f225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x73f235` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x73f237` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 563 | `0x73f237` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x73f237` | **FLOAT_MULT** | `(unique, 0x100006c2, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 565 | `0x73f237` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x73f240` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 567 | `0x73f240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x73f240` | **FLOAT_MULT** | `(unique, 0x100006d6, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 569 | `0x73f240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x73f249` | **FLOAT_ADD** | `(unique, 0x100006b2, 4)` | `(unique, 0x100006ae, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 571 | `0x73f251` | **FLOAT_ADD** | `(unique, 0x100006c6, 4)` | `(unique, 0x100006c2, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 572 | `0x73f25d` | **FLOAT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x100006d6, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 573 | `0x73f265` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 574 | `0x73f265` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x73f265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x73f26a` | **CBRANCH** | `` | `(ram, 0x73f2a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x73f26c` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 578 | `0x73f26c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x73f26c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x73f26f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 581 | `0x73f26f` | **FLOAT_MULT** | `(unique, 0x100004a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 582 | `0x73f273` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x73f273` | **FLOAT_MULT** | `(unique, 0x1000047d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 584 | `0x73f273` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x73f27c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x73f27c` | **FLOAT_MULT** | `(unique, 0x10000471, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 587 | `0x73f27c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x73f287` | **FLOAT_SUB** | `(unique, 0x100004c5, 4)` | `(unique, 0x100006b2, 4), (unique, 0x100004a9, 4)` | Floating-point subtraction |
| | | | | | |
| 589 | `0x73f293` | **FLOAT_SUB** | `(unique, 0x100004f5, 4)` | `(unique, 0x100006c6, 4), (unique, 0x1000047d, 4)` | Floating-point subtraction |
| | | | | | |
| 590 | `0x73f29f` | **FLOAT_SUB** | `(unique, 0x10000501, 4)` | `(unique, 0x10000445, 4), (unique, 0x10000471, 4)` | Floating-point subtraction |
| | | | | | |
| 591 | `0x73f2a3` | **BRANCH** | `` | `(ram, 0x73f2e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 592 | `0x73f2a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x73f2ab` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 594 | `0x73f2ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x73f2ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x73f2ae` | **CBRANCH** | `` | `(ram, 0x73f2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x73f2b0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x73f2b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 599 | `0x73f2b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x73f2b3` | **FLOAT_MULT** | `(unique, 0x100004a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 601 | `0x73f2b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x73f2b7` | **FLOAT_MULT** | `(unique, 0x10000499, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 603 | `0x73f2b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x73f2c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x73f2c0` | **FLOAT_MULT** | `(unique, 0x1000048d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 606 | `0x73f2c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x73f2c7` | **FLOAT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004a5, 4), (unique, 0x100006b2, 4)` | Floating-point addition |
| | | | | | |
| 608 | `0x73f2d3` | **FLOAT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000499, 4), (unique, 0x100006c6, 4)` | Floating-point addition |
| | | | | | |
| 609 | `0x73f2df` | **FLOAT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x1000048d, 4), (unique, 0x10000445, 4)` | Floating-point addition |
| | | | | | |
| 610 | `0x73f2e3` | **MULTIEQUAL** | `(unique, 0x10000505, 4)` | `(unique, 0x10000501, 4), (unique, 0x10000509, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x73f2e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000047d, 4), (unique, 0x10000499, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x73f2e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000471, 4), (unique, 0x1000048d, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x73f2e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x73f2e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004f5, 4), (unique, 0x1000051d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 615 | `0x73f2f3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x73f2f7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 617 | `0x73f2f7` | **COPY** | `(unique, 0x1000078f, 4)` | `(unique, 0x10000505, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x73f2ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 619 | `0x73f2ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x73f2ff` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005de, 4), (unique, 0x100005de, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005f2, 4), (unique, 0x100005f2, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000175, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000185, 4), (unique, 0x1000019d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000191, 4), (unique, 0x100001a9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000076f, 4), (unique, 0x10000773, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x73f2ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000077b, 4), (unique, 0x1000077f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x73f2ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000787, 4), (unique, 0x1000078b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x73f2ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x73f2ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000129, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x73f2ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x73f2ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000101, 4), (unique, 0x1000011d, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 645 | `0x73f306` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 646 | `0x73f306` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x73f306` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x73f306` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x73f306` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x73f306` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x73f306` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 659 | `0x73f30b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 660 | `0x73f314` | **INT2FLOAT** | `(unique, 0x1000053d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 661 | `0x73f318` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 662 | `0x73f322` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0x1000053d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 663 | `0x73f328` | **FLOAT_SUB** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (const, 0x3fa3d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 664 | `0x73f332` | **INT2FLOAT** | `(unique, 0x10000551, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 665 | `0x73f336` | **FLOAT_MULT** | `(unique, 0x10000545, 4)` | `(unique, 0x10000551, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 666 | `0x73f33c` | **FLOAT_SUB** | `(unique, 0x10000549, 4)` | `(unique, 0x10000545, 4), (const, 0x3fa3d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 667 | `0x73f346` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 668 | `0x73f346` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x73f346` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x73f346` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x73f346` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000535, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x73f346` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000549, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x73f346` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x73f34b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 682 | `0x73f354` | **INT2FLOAT** | `(unique, 0x1000058d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 683 | `0x73f35a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 684 | `0x73f35f` | **FLOAT_MULT** | `(unique, 0x10000565, 4)` | `(unique, 0x1000058d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 685 | `0x73f365` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x73f36b` | **FLOAT_SUB** | `(unique, 0x10000569, 4)` | `(unique, 0x10000565, 4), (const, 0x3fa3d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 687 | `0x73f377` | **FLOAT_ADD** | `(unique, 0x100005a1, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 688 | `0x73f383` | **FLOAT_ADD** | `(unique, 0x100005ad, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 689 | `0x73f38f` | **FLOAT_ADD** | `(unique, 0x10000581, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000569, 4)` | Floating-point addition |

---

[Next part →](pcode_2.md)