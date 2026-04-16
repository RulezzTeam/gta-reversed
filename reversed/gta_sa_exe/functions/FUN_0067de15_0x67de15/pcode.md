_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0067de15`

> **Function:** `FUN_0067de15` | **Entry:** `0x67de15` | **Total ops:** 1400

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_0055ea10` | `0x55ea10` | — | [method.md](../FUN_0055ea10_0x55ea10/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67de1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x67de1d` | **INT_AND** | `(unique, 0x10000090, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x67de20` | **CBRANCH** | `` | `(ram, 0x67de4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x67de28` | **INT_OR** | `(register, 0x8, 4)` | `(ram, 0xc19630, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x67de36` | **COPY** | `(ram, 0xc19628, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x67de3c` | **COPY** | `(ram, 0xc1962c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x67de42` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x10000700, 4)` | Direct function call |
| 7 | `0x67de42` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x67de42` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x67de42` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x67de42` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x67de42` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x67de42` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x67de42` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x67de42` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x67de42` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x67de42` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x67de42` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x67de42` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x67de42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x67de42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67de42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67de42` | **PTRSUB** | `(unique, 0x1000063f, 4)` | `(const, 0x0, 4), (const, 0x8569a0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x67de42` | **CAST** | `(unique, 0x10000700, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x67de4a` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x67de4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x67de4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x67de4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x67de57` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x67de5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 41 | `0x67de5b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x67de5b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x67de5b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x67de5b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x67de5b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x67de5b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x67de5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x67de5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x67de60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x67de62` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(stack, 0x8, 4), (const, 0x480, 4)` | Integer addition |
| 58 | `0x67de62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x67de62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x67de70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x67de72` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x67de76` | **CBRANCH** | `` | `(ram, 0x67de99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x67de7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 64 | `0x67de7e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x67de7e` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x67de7e` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x67de7e` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67de7e` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x67de7e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x67de7e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x67de7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x67de83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x67de85` | **CBRANCH** | `` | `(ram, 0x67de99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x67de88` | **CALL** | `` | `(ram, 0x559af0, 8), (const, 0x0, 4)` | Direct function call |
| 82 | `0x67de88` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x67de88` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x67de88` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67de88` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67de88` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67de88` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67de88` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x67de88` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x67de88` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x67de88` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x67de88` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x67de88` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x67de88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x67de88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x67de88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x67de90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 98 | `0x67de90` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67de90` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x67de90` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x67de90` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x67de90` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x67de90` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x67de90` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x67de90` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x67de90` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x67de90` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67de90` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67de90` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x67de90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x67de90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x67de90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x67de99` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x67de99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x67de99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x67de99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x67de99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x67dea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x67dea7` | **PTRSUB** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4), (const, 0xc19518, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x67deab` | **CBRANCH** | `` | `(ram, 0x67deb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x67dead` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc19548, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x67deb2` | **BRANCH** | `` | `(ram, 0x67dec4, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x67debb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x67debd` | **CBRANCH** | `` | `(ram, 0x67dec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x67debf` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc19578, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x67dec8` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x67dec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x67dec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x18, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x67dec8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x67decb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x67ded0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x67ded5` | **CALL** | `(unique, 0x1000070c, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 144 | `0x67ded5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x67ded5` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x67ded5` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x67ded5` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x67ded5` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x67ded5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x67ded5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x67ded5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x67ded5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x67deda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x67deda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x67dedd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x67dedf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x67dedf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x67def1` | **LOAD** | `(unique, 0x10000710, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 166 | `0x67def1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x67def7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 168 | `0x67def7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000714, 4)` | Load value from memory address |
| 169 | `0x67def7` | **CAST** | `(unique, 0x10000714, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x67defd` | **INT_EQUAL** | `(unique, 0x100005b1, 1)` | `(unique, 0x100005ad, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x67df03` | **CBRANCH** | `` | `(ram, 0x67e58e, 1), (unique, 0x100005b1, 1)` | Conditional branch based on boolean condition |
| 172 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005b2, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100005b2, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005b6, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100005b6, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005b8, 4)` | `(ram, 0xb9acd0, 4), (unique, 0x100005b8, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005bc, 4)` | `(ram, 0xb9acd4, 4), (unique, 0x100005bc, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005c0, 4)` | `(ram, 0xb9acd8, 4), (unique, 0x100005c0, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005c4, 4)` | `(ram, 0xb9ace0, 4), (unique, 0x100005c4, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005c8, 4)` | `(ram, 0xb9ace4, 4), (unique, 0x100005c8, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005cc, 4)` | `(ram, 0xb9ace8, 4), (unique, 0x100005cc, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005d0, 1)` | `(ram, 0xb9acf1, 1), (unique, 0x100005d0, 1), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005d1, 1)` | `(ram, 0xb9acf3, 1), (unique, 0x100005d1, 1), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005d2, 4)` | `(ram, 0xc19628, 4), (unique, 0x100005d2, 4), (ram, 0xc196...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005d6, 4)` | `(ram, 0xc1962c, 4), (unique, 0x100005d6, 4), (ram, 0xc196...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005da, 4)` | `(ram, 0xc19630, 4), (unique, 0x100005da, 4), (ram, 0xc196...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x100005fe, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100005fe, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x10000602, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000602, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x67df03` | **MULTIEQUAL** | `(unique, 0x10000606, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000606, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x67df09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ad, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x67df12` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 191 | `0x67df12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x67df12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100005b6, 2)` | Integer equality comparison (==) |
| 193 | `0x67df12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x67df16` | **LOAD** | `(unique, 0x1000071c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x67df16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005ad, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x67df16` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x67df22` | **CBRANCH** | `` | `(ram, 0x67e584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x67df28` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 199 | `0x67df28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x67df28` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 201 | `0x67df28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x67df28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x67df2c` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 204 | `0x67df2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 205 | `0x67df2c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005b6, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(unique, 0x100005b8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(unique, 0x100005bc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(unique, 0x100005c0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(unique, 0x100005c4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(unique, 0x100005c8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(unique, 0x100005cc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(unique, 0x100005d0, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x67df2c` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(unique, 0x100005d1, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x67df2c` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(unique, 0x100005d2, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x67df2c` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(unique, 0x100005d6, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x67df2c` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(unique, 0x100005da, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x67df2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x67df30` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x67df36` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 220 | `0x67df36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x67df36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x67df39` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 223 | `0x67df3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x67df3d` | **CBRANCH** | `` | `(ram, 0x67dfb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x67df3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x67df41` | **CBRANCH** | `` | `(ram, 0x67df5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x67df43` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 228 | `0x67df43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x67df43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x67df46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000556, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x67df46` | **INT_AND** | `(unique, 0x10000556, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 232 | `0x67df48` | **CBRANCH** | `` | `(ram, 0x67df57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x67df4a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 234 | `0x67df4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x67df50` | **CBRANCH** | `` | `(ram, 0x67df57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x67df52` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 237 | `0x67df52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x67df52` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 239 | `0x67df52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x67df52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x67df55` | **CBRANCH** | `` | `(ram, 0x67df5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x67df57` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 243 | `0x67df57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x67df57` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 245 | `0x67df57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 246 | `0x67df57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x67df5b` | **CBRANCH** | `` | `(ram, 0x67dfb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x67df5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x67df5f` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x67df6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x67df6e` | **CBRANCH** | `` | `(ram, 0x67dfb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x67df77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x67df79` | **CBRANCH** | `` | `(ram, 0x67dfb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x67df84` | **CBRANCH** | `` | `(ram, 0x67df8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x67df86` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 256 | `0x67df86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x67df86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 258 | `0x67df86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x67df8c` | **CBRANCH** | `` | `(ram, 0x67dfb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x67df8e` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 261 | `0x67df8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x67df8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 263 | `0x67df8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x67df95` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x67df9e` | **CALL** | `(unique, 0x10000740, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 266 | `0x67df9e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x67df9e` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x67df9e` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x67df9e` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x67df9e` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x67df9e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005fe, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67df9e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000602, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67df9e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000606, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x67df9e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000740, 10)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x67dfa3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 283 | `0x67dfa3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 284 | `0x67dfae` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x67dfb4` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x67dfb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005fe, 4), (unique, 0x100005fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x67dfb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000602, 4), (unique, 0x10000602, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x67dfb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000606, 4), (unique, 0x10000606, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x67dfb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x67dfbb` | **CALL** | `(unique, 0x1000074a, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 302 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x67dfbb` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x67dfbb` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x67dfbb` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x67dfbb` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x67dfbb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x67dfbb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x67dfbb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x67dfbb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000074a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x67dfc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 319 | `0x67dfc4` | **FLOAT_SUB** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 320 | `0x67dfc6` | **INT_ADD** | `(unique, 0x1000074e, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 321 | `0x67dfc6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x67dfc6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 323 | `0x67dfc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x67dfce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 325 | `0x67dfce` | **PTRSUB** | `(unique, 0x10000643, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x67dfce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000643, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x67dfd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x67dfd5` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 329 | `0x67dfd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x67dfdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x67dfdc` | **FLOAT_SUB** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 332 | `0x67dfdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x67dfdf` | **INT_ADD** | `(unique, 0x10000752, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 334 | `0x67dfdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x67dfdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000752, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x67dfe4` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000e9, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x67dfe8` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000185, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x67dfea` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000171, 4), (unique, 0x100000fd, 4)` | Floating-point addition |
| | | | | | |
| 339 | `0x67dfee` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000161, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x67dff0` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 341 | `0x67dff4` | **FLOAT_SQRT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000115, 4)` | Floating-point square root |
| | | | | | |
| 342 | `0x67dffa` | **INT_ADD** | `(unique, 0x10000756, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 343 | `0x67dffa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x67dffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000756, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x67dffd` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 346 | `0x67e005` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000135, 4), (unique, 0x10000121, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 347 | `0x67e008` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x67e00e` | **INT_ADD** | `(unique, 0x1000075a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 349 | `0x67e00e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x67e00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x67e011` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 352 | `0x67e014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x67e017` | **COPY** | `(stack, 0x4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x67e01f` | **CBRANCH** | `` | `(ram, 0x67e048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x67e021` | **INT_ADD** | `(unique, 0x1000075e, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 356 | `0x67e021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x67e021` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 358 | `0x67e021` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x67e027` | **CBRANCH** | `` | `(ram, 0x67e048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x67e02b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 361 | `0x67e02b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x67e02b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x67e02b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x67e02b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x67e02b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x67e02b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x67e02b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x67e02b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x67e030` | **INT_ADD** | `(unique, 0x10000762, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 377 | `0x67e030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x67e030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000762, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x67e033` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 380 | `0x67e03d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 381 | `0x67e03d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x67e03d` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x67e03d` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x67e03d` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x67e03d` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x67e03d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x67e03d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x67e03d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x67e042` | **INT_ADD** | `(unique, 0x10000766, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 397 | `0x67e042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x67e042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000766, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x67e045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 2)` | Store value to memory address |
| 400 | `0x67e045` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x67e045` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x67e045` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x67e045` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x67e045` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x67e045` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x67e045` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x67e045` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x67e045` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x67e045` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x67e045` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x67e045` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x67e048` | **INT_ADD** | `(unique, 0x1000076a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 413 | `0x67e048` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x67e048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 415 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x67e048` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x67e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x67e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x67e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x67e048` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(stack, 0x4, 2), (stack, 0x4, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x67e048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x67e04b` | **CBRANCH** | `` | `(ram, 0x67e060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x67e04f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 434 | `0x67e04f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x67e04f` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x67e04f` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x67e04f` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x67e04f` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x67e04f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x67e04f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x67e04f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x67e054` | **INT_ADD** | `(unique, 0x1000076e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 450 | `0x67e054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x67e054` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x67e05b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 453 | `0x67e05b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x67e05b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x67e05b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x67e05b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x67e05b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x67e05b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x67e05b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x67e05b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x67e060` | **INT_ADD** | `(unique, 0x10000772, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 469 | `0x67e060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x67e060` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x67e060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x67e060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x67e060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x67e060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x67e063` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 487 | `0x67e063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x67e063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x67e073` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x10000647, 4), (const, 0x0,...` | Direct function call |
| 490 | `0x67e073` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x67e073` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x67e073` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x67e073` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x67e073` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x67e073` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x67e073` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x67e073` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x67e073` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x67e073` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x67e073` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x67e073` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x67e073` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x67e073` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x67e073` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x67e073` | **PTRSUB** | `(unique, 0x10000647, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x67e080` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 507 | `0x67e080` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x67e080` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x67e080` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x67e080` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x67e080` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x67e080` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x67e080` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x67e080` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x67e080` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x67e080` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x67e080` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x67e080` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x67e080` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x67e080` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x67e080` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x67e08a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 523 | `0x67e08a` | **CBRANCH** | `` | `(ram, 0x67e55b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x67e08a` | **COPY** | `(unique, 0x100006e4, 4)` | `(unique, 0x100005b2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x67e097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x67e099` | **CBRANCH** | `` | `(ram, 0x67e5c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x67e0a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x67e0a8` | **CBRANCH** | `` | `(ram, 0x67e5c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x67e0bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 530 | `0x67e0bb` | **FLOAT_SUB** | `(unique, 0x10000568, 4)` | `(ram, 0xb9acd0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 531 | `0x67e0bd` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 532 | `0x67e0bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x67e0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x67e0c6` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 535 | `0x67e0c6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x67e0c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x67e0d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x67e0d5` | **FLOAT_SUB** | `(unique, 0x10000574, 4)` | `(ram, 0xb9acd4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 539 | `0x67e0d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x67e0e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x67e0e2` | **FLOAT_SUB** | `(unique, 0x10000580, 4)` | `(ram, 0xb9acd8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 542 | `0x67e0e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x67e0e9` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x67e0ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x67e0f2` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x67e0f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x67e0fb` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x67e101` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 549 | `0x67e104` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x67e110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x67e110` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb9acd8, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 552 | `0x67e110` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb9acd8, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 553 | `0x67e110` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x67e115` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x67e118` | **CBRANCH** | `` | `(ram, 0x67e143, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x67e11e` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 557 | `0x67e11e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x67e11e` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000580, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 559 | `0x67e11e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x67e125` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 561 | `0x67e125` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x67e125` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x10000574, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 563 | `0x67e125` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x67e128` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000219, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 565 | `0x67e12e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 566 | `0x67e12e` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000568, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x67e130` | **FLOAT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x1000020d, 4), (unique, 0x100001f5, 4)` | Floating-point addition |
| | | | | | |
| 568 | `0x67e132` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000201, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 569 | `0x67e13d` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x67e150` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea10, 8), (ram, 0xb9acf3, 1)` | Direct function call |
| 571 | `0x67e150` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x67e150` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x67e150` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x67e150` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x67e150` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x67e150` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x67e150` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x67e150` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x67e150` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x67e150` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x67e150` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x67e150` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x67e150` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000568, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x67e150` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000574, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x67e150` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000580, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x67e150` | **COPY** | `(unique, 0x100006cc, 4)` | `(ram, 0xb9ace0, 4)` | Direct copy/assignment of a value |
| 587 | `0x67e150` | **COPY** | `(unique, 0x100006d4, 4)` | `(ram, 0xb9ace4, 4)` | Direct copy/assignment of a value |
| 588 | `0x67e150` | **COPY** | `(unique, 0x100006dc, 4)` | `(ram, 0xb9ace8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x67e155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 590 | `0x67e15d` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x67e163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 592 | `0x67e166` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x67e16c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 594 | `0x67e16f` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x67e175` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x67e178` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x67e185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 598 | `0x67e18b` | **CBRANCH** | `` | `(ram, 0x67e192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x67e190` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)` | Signed integer less-than (<) |
| 600 | `0x67e190` | **CBRANCH** | `` | `(ram, 0x67e1dd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x67e192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x67e195` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x67e19b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 604 | `0x67e19e` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x67e1a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x67e1a7` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x67e1b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)` | Signed integer less-than (<) |
| 608 | `0x67e1b0` | **CBRANCH** | `` | `(ram, 0x67e1dd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x67e1b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 610 | `0x67e1bb` | **CBRANCH** | `` | `(ram, 0x67e1c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x67e1c0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffffa0, 4)` | Signed integer less-than (<) |
| 612 | `0x67e1c0` | **CBRANCH** | `` | `(ram, 0x67e1dd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x67e1c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 614 | `0x67e1c5` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x67e1cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x67e1ce` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x67e1d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 618 | `0x67e1d7` | **CBRANCH** | `` | `(ram, 0x67e53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x67e1ee` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100006cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x67e1fc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100006d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x67e206` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (ram, 0xb9ace0, 4)` | Floating-point less-than |
| | | | | | |
| 622 | `0x67e209` | **CBRANCH** | `` | `(ram, 0x67e272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x67e20f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb9ace0, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 624 | `0x67e21a` | **CBRANCH** | `` | `(ram, 0x67e272, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x67e228` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (ram, 0xb9ace4, 4)` | Floating-point less-than |
| | | | | | |
| 626 | `0x67e22b` | **CBRANCH** | `` | `(ram, 0x67e272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x67e231` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb9ace4, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 628 | `0x67e23c` | **CBRANCH** | `` | `(ram, 0x67e272, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x67e24b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (ram, 0xb9acd0, 4)` | Store value to memory address |
| 630 | `0x67e24b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x67e24b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x67e24b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x67e24b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x67e24b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x67e252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd4, 4)` | Store value to memory address |
| 643 | `0x67e252` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x67e252` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x67e252` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x67e252` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x67e252` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x67e252` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x67e252` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x67e252` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x67e252` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x67e252` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x67e252` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x67e252` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x67e252` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x67e262` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd8, 4)` | Store value to memory address |
| 657 | `0x67e262` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x67e262` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x67e262` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x67e262` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x67e262` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x67e262` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x67e262` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x67e262` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x67e262` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x67e262` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x67e262` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x67e262` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x67e262` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x67e265` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(stack, 0x8, 4), (const, 0x558, 4)` | Integer addition |
| 671 | `0x67e265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 672 | `0x67e265` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x67e26b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 674 | `0x67e26b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x67e26b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x67e26b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x67e26b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x67e26b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x67e26d` | **BRANCH** | `` | `(ram, 0x67e355, 1)` | Unconditional jump to target address |
| | | | | | |
| 687 | `0x67e272` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 688 | `0x67e272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 689 | `0x67e272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x67e275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 691 | `0x67e277` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 692 | `0x67e27a` | **CBRANCH** | `` | `(ram, 0x67e27f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x67e27c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 694 | `0x67e27f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x67e280` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 696 | `0x67e28a` | **CALL** | `(unique, 0x1000079e, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 697 | `0x67e28a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x67e28a` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x67e28a` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x67e28a` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x67e28a` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x67e28a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x67e28a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x67e28a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x67e28a` | **PTRSUB** | `(unique, 0x1000064f, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| 713 | `0x67e28a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x67e293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 715 | `0x67e293` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x67e296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 717 | `0x67e2a3` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (unique, 0x100006d4, 4)` | Floating-point multiplication |
| | | | | | |
| 718 | `0x67e2b3` | **FLOAT_MULT** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (unique, 0x100006cc, 4)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x67e2ba` | **FLOAT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x1000033a, 4), (unique, 0x1000032e, 4)` | Floating-point addition |
| | | | | | |
| 720 | `0x67e2be` | **FLOAT_MULT** | `(unique, 0x1000030e, 4)` | `(unique, 0x100006dc, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 721 | `0x67e2c4` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x1000030e, 4), (unique, 0x10000326, 4)` | Floating-point addition |
| | | | | | |
| 722 | `0x67e2c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 723 | `0x67e2d1` | **CBRANCH** | `` | `(ram, 0x67e2f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x67e2d7` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(unique, 0x100006cc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 725 | `0x67e2e5` | **FLOAT_MULT** | `(unique, 0x1000035a, 4)` | `(unique, 0x100006d4, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 726 | `0x67e2ef` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100006dc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 727 | `0x67e2f5` | **MULTIEQUAL** | `(unique, 0x100002a6, 4)` | `(unique, 0x100006dc, 4), (unique, 0x100002ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x67e2f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x1000034e, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x67e2f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000035a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x67e300` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 731 | `0x67e300` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 732 | `0x67e300` | **FLOAT_MULT** | `(unique, 0x100002fa, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 733 | `0x67e300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x67e305` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 735 | `0x67e305` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x67e305` | **FLOAT_MULT** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002a6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 737 | `0x67e305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)