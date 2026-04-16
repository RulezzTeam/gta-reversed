_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0077be0f`

> **Function:** `FUN_0077be0f` | **Entry:** `0x77be0f` | **Total ops:** 971

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_00785a61` | `0x785a61` | — | [method.md](../FUN_00785a61_0x785a61/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_00775d18` | `0x775d18` | — | [method.md](../FUN_00775d18_0x775d18/method.md) | No |
| `FUN_007764ad` | `0x7764ad` | — | [method.md](../FUN_007764ad_0x7764ad/method.md) | No |
| `FUN_007731c6` | `0x7731c6` | — | [method.md](../FUN_007731c6_0x7731c6/method.md) | No |
| `FUN_0077383f` | `0x77383f` | — | [method.md](../FUN_0077383f_0x77383f/method.md) | No |
| `FUN_007765fa` | `0x7765fa` | — | [method.md](../FUN_007765fa_0x7765fa/method.md) | No |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007858e9` | `0x7858e9` | — | [method.md](../FUN_007858e9_0x7858e9/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_0076e3b3` | `0x76e3b3` | — | [method.md](../FUN_0076e3b3_0x76e3b3/method.md) | No |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77be1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x77be21` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x77be2a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x77be2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x77be30` | **CBRANCH** | `` | `(ram, 0x77c7cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77be36` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x77be36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x77be36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 8 | `0x77be36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x77be3a` | **CBRANCH** | `` | `(ram, 0x77c7cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x77be40` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 11 | `0x77be40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x77be40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x77be40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x77be43` | **CBRANCH** | `` | `(ram, 0x77be66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x77be54` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 16 | `0x77be5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x77be61` | **BRANCH** | `` | `(ram, 0x77c7d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x77be66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x77be69` | **CBRANCH** | `` | `(ram, 0x77be83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x77be71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785a61, 8)` | Direct function call |
| | | | | | |
| 21 | `0x77be76` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x77be7b` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x77be86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x77be88` | **CBRANCH** | `` | `(ram, 0x77be92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x77be8a` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x77be8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x77be8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x77be92` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x77be99` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x77be99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x77be99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x77be9f` | **BRANCH** | `` | `(ram, 0x77bea4, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x77bea1` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x77bea4` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 35 | `0x77bea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x77bea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x77bea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x77bea4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x77bea7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x77bea9` | **INT_NOTEQUAL** | `(unique, 0x100006e7, 1)` | `(unique, 0x100006df, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x77beab` | **CBRANCH** | `` | `(ram, 0x77bed1, 1), (unique, 0x100006e7, 1)` | Conditional branch based on boolean condition |
| 42 | `0x77beab` | **MULTIEQUAL** | `(unique, 0x100006df, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x77beab` | **MULTIEQUAL** | `(unique, 0x100006e3, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x77bead` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(unique, 0x100006df, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x77bead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x77bead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x77beb0` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(unique, 0x100006df, 4), (const, 0xc, 4)` | Integer addition |
| 48 | `0x77beb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x77beb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x77beb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x77beb5` | **CBRANCH** | `` | `(ram, 0x77bec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x77beb7` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x77beb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x77beb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x77beba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x77bebc` | **CBRANCH** | `` | `(ram, 0x77bec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x77bebe` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x77bebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x77bebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 60 | `0x77bebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x77bec2` | **CBRANCH** | `` | `(ram, 0x77bec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x77bec4` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 63 | `0x77bec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x77bec4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x77bec7` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 66 | `0x77bec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x77bec7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x77bec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x77beca` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x77beca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x77beca` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100006e3, 4), (unique, 0x17200, 4)` | Integer addition |
| 72 | `0x77beca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x77bed3` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x100006e3, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 74 | `0x77bed7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 75 | `0x77bedc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x77bee2` | **CBRANCH** | `` | `(ram, 0x77c7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x77bee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x77beec` | **CBRANCH** | `` | `(ram, 0x77bf00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x77beef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 80 | `0x77bef4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x77befa` | **CBRANCH** | `` | `(ram, 0x77c7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x77bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x77bf03` | **INT_ADD** | `(unique, 0x100007ea, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 84 | `0x77bf03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x77bf03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x77bf06` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x77bf0c` | **BRANCH** | `` | `(ram, 0x77bf79, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x77bf0e` | **INT_ADD** | `(unique, 0x100007ee, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x77bf0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x77bf0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x77bf11` | **INT_ADD** | `(unique, 0x100007f2, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 92 | `0x77bf11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x77bf11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x77bf14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x77bf16` | **CBRANCH** | `` | `(ram, 0x77bf28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x77bf18` | **INT_ADD** | `(unique, 0x100007f6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x77bf18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x77bf18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x77bf1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x77bf1d` | **CBRANCH** | `` | `(ram, 0x77bf28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x77bf1f` | **INT_ADD** | `(unique, 0x100007fa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x77bf1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x77bf1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 104 | `0x77bf1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x77bf23` | **CBRANCH** | `` | `(ram, 0x77bf28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x77bf25` | **INT_ADD** | `(unique, 0x100007fe, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 107 | `0x77bf25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x77bf25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x77bf28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x77bf28` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x77bf2c` | **INT_ADD** | `(unique, 0x10000802, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x77bf2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x77bf2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x77bf32` | **CBRANCH** | `` | `(ram, 0x77bf40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x77bf34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x77bf38` | **CBRANCH** | `` | `(ram, 0x77bf70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x77bf3a` | **INT_ADD** | `(unique, 0x10000806, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 118 | `0x77bf3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x77bf3a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 120 | `0x77bf3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x77bf3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x77bf3e` | **CBRANCH** | `` | `(ram, 0x77bf70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x77bf43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x77bf45` | **CBRANCH** | `` | `(ram, 0x77bf70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x77bf47` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 126 | `0x77bf47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x77bf47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x77bf4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x77bf4c` | **CBRANCH** | `` | `(ram, 0x77bf64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x77bf54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 131 | `0x77bf59` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 132 | `0x77bf5e` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x77bf67` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 134 | `0x77bf67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x77bf67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x77bf79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x77bf79` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x77bf79` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x77bf7e` | **CBRANCH** | `` | `(ram, 0x77bf0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x77bf83` | **INT_ADD** | `(unique, 0x10000812, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 141 | `0x77bf83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x77bf83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x77bf86` | **INT_NOTEQUAL** | `(unique, 0x1000070f, 1)` | `(unique, 0x1000070b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x77bf91` | **CBRANCH** | `` | `(ram, 0x77c1ea, 1), (unique, 0x1000070f, 1)` | Conditional branch based on boolean condition |
| 145 | `0x77bf91` | **MULTIEQUAL** | `(unique, 0x1000070b, 4)` | `(unique, 0x100007aa, 4), (unique, 0x100007ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x77bf91` | **MULTIEQUAL** | `(unique, 0x10000710, 4)` | `(unique, 0x100007b2, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x77bf91` | **MULTIEQUAL** | `(unique, 0x10000714, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x77bf91` | **MULTIEQUAL** | `(unique, 0x10000718, 4)` | `(unique, 0x100007b6, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x77bf91` | **COPY** | `(unique, 0x100007aa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 150 | `0x77bf91` | **COPY** | `(unique, 0x100007b2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x77bf91` | **COPY** | `(unique, 0x100007b6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x77bf97` | **INT_ADD** | `(unique, 0x10000816, 4)` | `(unique, 0x1000070b, 4), (const, 0x8, 4)` | Integer addition |
| 153 | `0x77bf97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x77bf97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x77bf9a` | **INT_ADD** | `(unique, 0x1000081a, 4)` | `(unique, 0x1000070b, 4), (const, 0xc, 4)` | Integer addition |
| 156 | `0x77bf9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x77bf9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x77bf9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x77bfa7` | **CBRANCH** | `` | `(ram, 0x77bfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x77bfa9` | **INT_ADD** | `(unique, 0x1000081e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 161 | `0x77bfa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x77bfa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x77bfac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x77bfae` | **CBRANCH** | `` | `(ram, 0x77bfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x77bfb0` | **INT_ADD** | `(unique, 0x10000822, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x77bfb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x77bfb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 168 | `0x77bfb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x77bfb4` | **CBRANCH** | `` | `(ram, 0x77bfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x77bfb6` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 171 | `0x77bfb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x77bfb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x77bfbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x77bfbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x77bfc2` | **INT_ADD** | `(unique, 0x1000082a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 176 | `0x77bfc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x77bfc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x77bfc5` | **CBRANCH** | `` | `(ram, 0x77c15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x77bfcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x77bfcf` | **CBRANCH** | `` | `(ram, 0x77bfdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x77bfd1` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 182 | `0x77bfd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x77bfd1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 184 | `0x77bfd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x77bfd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x77bfd5` | **CBRANCH** | `` | `(ram, 0x77c15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x77bfdb` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x77bfdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x77bfdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x77bfde` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 191 | `0x77bfde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x77bfde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x77bfe4` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 194 | `0x77bfe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x77bfe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x77bfe7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x77bfe7` | **INT_AND** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x77bfea` | **CBRANCH** | `` | `(ram, 0x77bff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x77bfec` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 200 | `0x77bfec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x77bfec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x77bfef` | **BRANCH** | `` | `(ram, 0x77bff9, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x77bff1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x77bff1` | **INT_AND** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x77bff4` | **CBRANCH** | `` | `(ram, 0x77bffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x77bff6` | **INT_ADD** | `(unique, 0x10000856, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 207 | `0x77bff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x77bff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x77bffc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x77bffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x77c000` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 212 | `0x77c000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x77c000` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x77c000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x77c004` | **CBRANCH** | `` | `(ram, 0x77c055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x77c006` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 217 | `0x77c006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x77c006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x77c006` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x77c00b` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 221 | `0x77c01d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (stack, 0xffffffffffffffec, 4), (cons...` | Direct function call |
| | | | | | |
| 222 | `0x77c029` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 223 | `0x77c02e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x77c030` | **CBRANCH** | `` | `(ram, 0x77c041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x77c035` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 226 | `0x77c035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 227 | `0x77c035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x77c03b` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 229 | `0x77c03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 230 | `0x77c03b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x77c03e` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 232 | `0x77c03e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 233 | `0x77c03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x77c041` | **INT_ADD** | `(unique, 0x10000872, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 235 | `0x77c041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x77c041` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x77c047` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 238 | `0x77c04a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x77c04a` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x77c04a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 241 | `0x77c04a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x77c050` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x77c050` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x77c050` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 245 | `0x77c050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x77c053` | **CBRANCH** | `` | `(ram, 0x77c006, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x77c055` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 248 | `0x77c055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x77c055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x77c05b` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 251 | `0x77c05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x77c05b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer inequality comparison (!=) |
| 253 | `0x77c05b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x77c05e` | **CBRANCH** | `` | `(ram, 0x77c085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x77c060` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 256 | `0x77c060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x77c060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x77c063` | **INT_ADD** | `(unique, 0x1000088a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x77c063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x77c063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x77c066` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 262 | `0x77c066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x77c066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x77c069` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 265 | `0x77c069` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 266 | `0x77c06d` | **INT_ADD** | `(unique, 0x10000892, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 267 | `0x77c06d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x77c06d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000892, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x77c072` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775d18, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 270 | `0x77c077` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 271 | `0x77c07c` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x77c085` | **INT_ADD** | `(unique, 0x10000896, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 273 | `0x77c085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x77c085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000896, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x77c088` | **INT_ADD** | `(unique, 0x1000089a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 276 | `0x77c088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x77c088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| 278 | `0x77c088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x77c08b` | **CBRANCH** | `` | `(ram, 0x77c0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x77c08d` | **INT_ADD** | `(unique, 0x100008ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 281 | `0x77c08d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x77c08d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x77c090` | **INT_ADD** | `(unique, 0x100008d2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 284 | `0x77c090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x77c090` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x77c093` | **INT_ADD** | `(unique, 0x100008d6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 287 | `0x77c093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x77c093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x77c09f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 290 | `0x77c09f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 291 | `0x77c0a3` | **INT_ADD** | `(unique, 0x100008da, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 292 | `0x77c0a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x77c0a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x77c0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7764ad, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 295 | `0x77c0ad` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 296 | `0x77c0b2` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x77c0bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7731c6, 8)` | Direct function call |
| | | | | | |
| 298 | `0x77c0c0` | **BRANCH** | `` | `(ram, 0x77c1c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x77c0c5` | **INT_ADD** | `(unique, 0x1000089e, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 300 | `0x77c0c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x77c0c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| 302 | `0x77c0c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x77c0c8` | **CBRANCH** | `` | `(ram, 0x77c1d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 304 | `0x77c0c8` | **COPY** | `(unique, 0x10000796, 4)` | `(unique, 0x10000714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x77c0ce` | **INT_ADD** | `(unique, 0x100008a2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 306 | `0x77c0ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x77c0ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x77c0d1` | **INT_ADD** | `(unique, 0x100008a6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 309 | `0x77c0d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x77c0d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x77c0d4` | **INT_ADD** | `(unique, 0x100008aa, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 312 | `0x77c0d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x77c0d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x77c0d7` | **INT_ADD** | `(unique, 0x100008ae, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 315 | `0x77c0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x77c0d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x77c0e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 318 | `0x77c0e1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 319 | `0x77c0e5` | **INT_ADD** | `(unique, 0x100008b2, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 320 | `0x77c0e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x77c0e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x77c0ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7764ad, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 323 | `0x77c0ef` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 324 | `0x77c0f4` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x77c0fa` | **INT_ADD** | `(unique, 0x100008b6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 326 | `0x77c0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x77c0fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x77c0fd` | **INT_ADD** | `(unique, 0x100008ba, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 329 | `0x77c0fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x77c0fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x77c100` | **INT_ADD** | `(unique, 0x100008be, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 332 | `0x77c100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x77c100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x77c103` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 335 | `0x77c103` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 336 | `0x77c109` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77383f, 8), (unique, 0x6c00, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 337 | `0x77c10e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x77c110` | **CBRANCH** | `` | `(ram, 0x77c139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x77c112` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x77c114` | **INT_ADD** | `(unique, 0x100008c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 341 | `0x77c114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x77c114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x77c117` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x77c117` | **CBRANCH** | `` | `(ram, 0x77c1d0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x77c117` | **COPY** | `(unique, 0x1000078a, 4)` | `(unique, 0x10000714, 4)` | Direct copy/assignment of a value |
| 346 | `0x77c117` | **COPY** | `(unique, 0x1000079a, 4)` | `(unique, 0x10000714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x77c11d` | **INT_ADD** | `(unique, 0x100008c6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 348 | `0x77c11d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x77c11d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x77c11d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000078a, 4), (unique, 0x1000078e, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x77c11d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x77c126` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 353 | `0x77c128` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 354 | `0x77c12b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 355 | `0x77c12c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 356 | `0x77c12c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x77c12f` | **INT_ADD** | `(unique, 0x100008ca, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x77c12f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x77c12f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 360 | `0x77c12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x77c132` | **CBRANCH** | `` | `(ram, 0x77c11d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 362 | `0x77c132` | **COPY** | `(unique, 0x1000078e, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x77c151` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 364 | `0x77c159` | **BRANCH** | `` | `(ram, 0x77c1d0, 1)` | Unconditional jump to target address |
| 365 | `0x77c159` | **COPY** | `(unique, 0x1000079e, 4)` | `(unique, 0x10000714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x77c15e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8)` | Direct function call |
| | | | | | |
| 367 | `0x77c163` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 368 | `0x77c168` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x77c171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000718, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x77c173` | **CBRANCH** | `` | `(ram, 0x77c1bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x77c175` | **INT_ADD** | `(unique, 0x10000832, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 372 | `0x77c175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x77c175` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 374 | `0x77c175` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 375 | `0x77c175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x77c179` | **CBRANCH** | `` | `(ram, 0x77c1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x77c17b` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 378 | `0x77c17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x77c17b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x77c17e` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 381 | `0x77c17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x77c17e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x77c181` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(unique, 0x10000718, 4), (const, 0x8, 4)` | Integer addition |
| 384 | `0x77c181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x77c181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x77c18b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 387 | `0x77c18b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 388 | `0x77c18f` | **INT_ADD** | `(unique, 0x10000842, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 389 | `0x77c18f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x77c18f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x77c192` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 392 | `0x77c198` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 393 | `0x77c1a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 394 | `0x77c1a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 395 | `0x77c1ac` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x77c1b5` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x10000718, 4), (const, 0xc, 4)` | Integer addition |
| 397 | `0x77c1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x77c1b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x77c1bb` | **BRANCH** | `` | `(ram, 0x77c1d0, 1)` | Unconditional jump to target address |
| 400 | `0x77c1bb` | **COPY** | `(unique, 0x100007a2, 4)` | `(unique, 0x10000714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x77c1c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8)` | Direct function call |
| | | | | | |
| 402 | `0x77c1c5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 403 | `0x77c1c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x77c1ca` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 405 | `0x77c1ca` | **COPY** | `(unique, 0x10000792, 4)` | `(unique, 0x10000714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x77c1d0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000718, 4), (unique, 0x10000718, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x77c1d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000792, 4), (unique, 0x10000796, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x77c1d3` | **INT_ADD** | `(unique, 0x100008de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 409 | `0x77c1d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x77c1d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x77c1d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 412 | `0x77c1d6` | **INT_ADD** | `(unique, 0x100008e6, 4)` | `(unique, 0x100008e2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 413 | `0x77c1d6` | **CAST** | `(unique, 0x100008e2, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| 414 | `0x77c1d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x77c1e1` | **COPY** | `(unique, 0x100007ae, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x77c1ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x77c1f2` | **CBRANCH** | `` | `(ram, 0x77c3b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x77c1fb` | **COPY** | `(unique, 0x100006ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x77c1fe` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x77c201` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x10000714, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x77c201` | **CBRANCH** | `` | `(ram, 0x77c242, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x77c203` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x77c203` | **MULTIEQUAL** | `(unique, 0x100006eb, 1)` | `(unique, 0x100006ec, 1), (unique, 0x100006e8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x77c212` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 425 | `0x77c217` | **INT_ADD** | `(unique, 0x100008ea, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 426 | `0x77c217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x77c217` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x77c21a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 429 | `0x77c21f` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 430 | `0x77c21f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x77c21f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 432 | `0x77c21f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x77c222` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 434 | `0x77c224` | **CBRANCH** | `` | `(ram, 0x77c22d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x77c226` | **COPY** | `(unique, 0x100006ea, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x77c22d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 437 | `0x77c22d` | **MULTIEQUAL** | `(unique, 0x100006e8, 1)` | `(unique, 0x100006eb, 1), (unique, 0x100006ea, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 438 | `0x77c233` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000714, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 439 | `0x77c236` | **CBRANCH** | `` | `(ram, 0x77c203, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x77c23c` | **CBRANCH** | `` | `(ram, 0x77c40e, 1), (unique, 0x100006e8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x77c24c` | **CALL** | `` | `(ram, 0x7858e9, 8), (unique, 0x100006ef, 4), (stack, 0xff...` | Direct function call |
| 442 | `0x77c24c` | **PTRSUB** | `(unique, 0x100006ef, 4)` | `(const, 0x0, 4), (const, 0x773d4f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 443 | `0x77c251` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x77c255` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000714, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 445 | `0x77c259` | **CBRANCH** | `` | `(ram, 0x77c3b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x77c26a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 447 | `0x77c278` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x77c27b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x10000714, 4)` | Unsigned integer less-than (<) |
| 449 | `0x77c27b` | **CBRANCH** | `` | `(ram, 0x77c3b8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x77c281` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x77c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x77c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x77c290` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 454 | `0x77c298` | **INT_ADD** | `(unique, 0x100008f2, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50, 4)` | Integer addition |
| 455 | `0x77c298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x77c298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x77c29b` | **INT_ADD** | `(unique, 0x100008f6, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 458 | `0x77c29b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x77c29b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 460 | `0x77c29b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x77c29e` | **CBRANCH** | `` | `(ram, 0x77c2b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 462 | `0x77c29e` | **COPY** | `(unique, 0x1000077e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x77c2a3` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| 464 | `0x77c2a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x77c2a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x77c2a6` | **INT_ADD** | `(unique, 0x100008fe, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 467 | `0x77c2a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x77c2a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 469 | `0x77c2a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x77c2a9` | **CBRANCH** | `` | `(ram, 0x77c2b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 471 | `0x77c2a9` | **COPY** | `(unique, 0x10000782, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x77c2ab` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 473 | `0x77c2ae` | **BRANCH** | `` | `(ram, 0x77c2b3, 1)` | Unconditional jump to target address |
| 474 | `0x77c2ae` | **COPY** | `(unique, 0x1000077a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x77c2b3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| 476 | `0x77c2b3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x77c2b3` | **MULTIEQUAL** | `(unique, 0x10000786, 4)` | `(unique, 0x1000077a, 4), (unique, 0x1000077e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x77c2b3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000786, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x77c2b9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000714, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 480 | `0x77c2bc` | **CBRANCH** | `` | `(ram, 0x77c281, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x77c2be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x77c2c2` | **CBRANCH** | `` | `(ram, 0x77c3b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x77c2cb` | **INT_LEFT** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 484 | `0x77c2cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 485 | `0x77c2d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x77c2da` | **CBRANCH** | `` | `(ram, 0x77c7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x77c2e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 488 | `0x77c2e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x77c2ec` | **CBRANCH** | `` | `(ram, 0x77c7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x77c2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 491 | `0x77c300` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x77c304` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 493 | `0x77c312` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000902, 4), (unique, 0x10000906, 4)` | Integer subtraction |
| 494 | `0x77c312` | **CAST** | `(unique, 0x10000902, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 495 | `0x77c312` | **CAST** | `(unique, 0x10000906, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x77c314` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x77c31e` | **COPY** | `(unique, 0x1000073e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 498 | `0x77c31e` | **COPY** | `(unique, 0x10000766, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x77c321` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000073e, 4), (unique, 0x10000742, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x77c321` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x77c321` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000766, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x77c321` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x77c321` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 504 | `0x77c327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 505 | `0x77c327` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x77c330` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 507 | `0x77c33c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 508 | `0x77c344` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50, 4)` | Integer addition |
| 509 | `0x77c344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x77c344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x77c347` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 512 | `0x77c347` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x77c347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 514 | `0x77c347` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x77c34a` | **CBRANCH** | `` | `(ram, 0x77c37c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 516 | `0x77c34a` | **COPY** | `(unique, 0x1000076e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x77c34f` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| 518 | `0x77c34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x77c34f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x77c352` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 521 | `0x77c352` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x77c352` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 523 | `0x77c352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x77c355` | **CBRANCH** | `` | `(ram, 0x77c37c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 525 | `0x77c355` | **COPY** | `(unique, 0x10000772, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x77c357` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 527 | `0x77c357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x77c357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x77c35d` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 530 | `0x77c35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 531 | `0x77c35d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x77c366` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 533 | `0x77c369` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(register, 0x0, 4), (unique, 0x10000922, 4)` | Integer addition |
| 534 | `0x77c369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 535 | `0x77c369` | **CAST** | `(unique, 0x10000922, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 536 | `0x77c369` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x77c36c` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 538 | `0x77c36c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x77c36c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x77c36f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 541 | `0x77c36f` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 542 | `0x77c36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 543 | `0x77c36f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x77c372` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 545 | `0x77c374` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x77c37a` | **BRANCH** | `` | `(ram, 0x77c382, 1)` | Unconditional jump to target address |
| 547 | `0x77c37a` | **COPY** | `(unique, 0x1000073a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 548 | `0x77c37a` | **COPY** | `(unique, 0x1000076a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x77c382` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| 550 | `0x77c382` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000073a, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x77c382` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x77c382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x77c382` | **MULTIEQUAL** | `(unique, 0x10000776, 4)` | `(unique, 0x1000076a, 4), (unique, 0x1000076e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x77c382` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000776, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x77c388` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000714, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 556 | `0x77c38b` | **CBRANCH** | `` | `(ram, 0x77c321, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 557 | `0x77c38b` | **COPY** | `(unique, 0x10000742, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x77c397` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 559 | `0x77c39f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 560 | `0x77c3a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 561 | `0x77c3ad` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 562 | `0x77c3b2` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x77c3b8` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 564 | `0x77c3b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x77c3bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 566 | `0x77c3bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 567 | `0x77c3c8` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 568 | `0x77c3c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 569 | `0x77c3c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x77c3cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8)` | Direct function call |
| | | | | | |
| 571 | `0x77c3da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 572 | `0x77c3dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 573 | `0x77c3de` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 574 | `0x77c3de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 575 | `0x77c3de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x77c3e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 577 | `0x77c3e6` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x77c3ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x77c3f0` | **CBRANCH** | `` | `(ram, 0x77c41a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x77c3f2` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 581 | `0x77c3f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x77c3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x77c3f5` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 584 | `0x77c3f5` | **CBRANCH** | `` | `(ram, 0x77c41a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x77c406` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 586 | `0x77c41a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 587 | `0x77c41d` | **CBRANCH** | `` | `(ram, 0x77c512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x77c423` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 589 | `0x77c423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x77c423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x77c426` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 592 | `0x77c428` | **CBRANCH** | `` | `(ram, 0x77c53d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x77c42e` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 594 | `0x77c42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x77c42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x77c431` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 597 | `0x77c431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x77c431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x77c436` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 600 | `0x77c436` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 601 | `0x77c43b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x77c440` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 603 | `0x77c449` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 604 | `0x77c44e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 605 | `0x77c453` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x77c459` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 607 | `0x77c459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x77c459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x77c45c` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 610 | `0x77c45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x77c45c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x77c45f` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 613 | `0x77c45f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x77c45f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x77c462` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 616 | `0x77c462` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 617 | `0x77c466` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 618 | `0x77c466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x77c466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x77c46b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775d18, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 621 | `0x77c470` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 622 | `0x77c475` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x77c47b` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 624 | `0x77c47b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x77c47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)