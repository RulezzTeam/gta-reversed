# P-code Listing: `FUN_0077107f`

> **Function:** `FUN_0077107f` | **Entry:** `0x77107f` | **Total ops:** 383

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007839b5` | `0x7839b5` | — | [method.md](../FUN_007839b5_0x7839b5/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0076fac6` | `0x76fac6` | — | [method.md](../FUN_0076fac6_0x76fac6/method.md) | No |
| `FUN_008247e0` | `0x8247e0` | — | [method.md](../FUN_008247e0_0x8247e0/method.md) | No |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `FUN_00783eaf` | `0x783eaf` | — | [method.md](../FUN_00783eaf_0x783eaf/method.md) | No |
| `FUN_00783b3a` | `0x783b3a` | — | [method.md](../FUN_00783b3a_0x783b3a/method.md) | No |
| `FUN_007707b7` | `0x7707b7` | — | [method.md](../FUN_007707b7_0x7707b7/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `FUN_00783b46` | `0x783b46` | — | [method.md](../FUN_00783b46_0x783b46/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x771093` | **CALL** | `` | `(ram, 0x7839b5, 8), (const, 0x464e4946, 4)` | Direct function call |
| 1 | `0x771093` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x771093` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x771093` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x771093` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x771093` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x771093` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x771093` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x771093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x771098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x771098` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x77109b` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 12 | `0x77109b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x77109b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x77109e` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 15 | `0x77109e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x77109e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 17 | `0x77109e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7710a1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7710a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7710a7` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 21 | `0x7710a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7710a7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x7710a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7710a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7710aa` | **CBRANCH** | `` | `(ram, 0x77127f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7710aa` | **COPY** | `(unique, 0x10000206, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7710b0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x7710b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 29 | `0x7710b4` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7710b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7710b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7710b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7710b4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7710b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7710b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7710b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7710b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7710b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7710bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7710c1` | **CBRANCH** | `` | `(ram, 0x7710cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7710c1` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7710d2` | **CALL** | `` | `(ram, 0x76fac6, 8), (register, 0x0, 4)` | Direct function call |
| 43 | `0x7710d2` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7710d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7710d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7710d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7710d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7710d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7710d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000022e, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7710d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7710d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7710d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7710d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7710da` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 55 | `0x7710da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7710da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7710dd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x7710dd` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x7710dd` | **CAST** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 60 | `0x7710dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7710e4` | **CALL** | `` | `(ram, 0x76fac6, 8), (unique, 0x6c00, 4)` | Direct function call |
| 62 | `0x7710e4` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7710e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7710e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7710e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7710e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7710e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7710e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7710e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7710e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7710e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7710e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7710ec` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 74 | `0x7710ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7710ec` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 76 | `0x7710ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7710ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x7710ef` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0x7710ef` | **CAST** | `(unique, 0x1000024e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 80 | `0x7710ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7710f6` | **CALL** | `` | `(ram, 0x76fac6, 8), (unique, 0x6c00, 4)` | Direct function call |
| 82 | `0x7710f6` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7710f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7710f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7710f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7710f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7710f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7710f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7710f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7710f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x7710fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7710fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7710fe` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 94 | `0x7710fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7710fe` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 96 | `0x7710fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x77110a` | **CALL** | `` | `(ram, 0x8247e0, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 98 | `0x77110a` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x77110a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x77110a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x77110a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x77110a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x77110a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x77110a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x77110a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x77110a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x77110a` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0x770fd3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x771112` | **INT_MULT** | `(unique, 0x1000025a, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer multiplication |
| 109 | `0x771112` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x771119` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x1000025e, 4)` | Direct function call |
| 111 | `0x771119` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x771119` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x771119` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x771119` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x771119` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x771119` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x771119` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x771119` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x771119` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x771119` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x771119` | **CAST** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x771121` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x771126` | **CBRANCH** | `` | `(ram, 0x771132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x771126` | **COPY** | `(unique, 0x1000022a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x771138` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x77113d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x77113e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x771148` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x77114b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x771155` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x14, 4)...` | Direct function call |
| 131 | `0x771155` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x771155` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x771155` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x771155` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x771155` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001fe, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x771155` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x771155` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x771155` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x771155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x771155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x771155` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x77115c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 143 | `0x77115e` | **CBRANCH** | `` | `(ram, 0x77127e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 144 | `0x77115e` | **COPY** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x77116c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000262, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x77116c` | **CAST** | `(unique, 0x10000262, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x77116f` | **COPY** | `(unique, 0x100001f6, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x771171` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x771171` | **CBRANCH** | `` | `(ram, 0x771173, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x771171` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x771171` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x771171` | **BRANCH** | `` | `(ram, 0x771171, 1)` | Unconditional jump to target address |
| 153 | `0x771171` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x771171` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x771171` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x771171` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x771171` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x771171` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x771175` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000266, 4), (const, 0x3, 4)` | Bitwise AND |
| 160 | `0x771175` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 161 | `0x771175` | **CAST** | `(unique, 0x10000266, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x771178` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x771178` | **CBRANCH** | `` | `(ram, 0x77117a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x771178` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 165 | `0x771178` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x771178` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000272, 4), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x771178` | **BRANCH** | `` | `(ram, 0x771178, 1)` | Unconditional jump to target address |
| 168 | `0x771178` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x771178` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x771178` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x771178` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x771178` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 173 | `0x771178` | **CAST** | `(unique, 0x1000026a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 174 | `0x771178` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| 175 | `0x771178` | **CAST** | `(unique, 0x10000272, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x77117a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x771187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 178 | `0x771187` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x771187` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x771187` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x771187` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x771187` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x771187` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x771187` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x771187` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x771187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x771187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x77118e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 189 | `0x771190` | **CBRANCH** | `` | `(ram, 0x77127e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 190 | `0x771190` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x771196` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x77119a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x77119c` | **CBRANCH** | `` | `(ram, 0x7711dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7711a1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7711a4` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7711a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x7711aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 206 | `0x7711aa` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000276, 4), (unique, 0x6a00, 4)` | Integer addition |
| 207 | `0x7711aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 208 | `0x7711aa` | **CAST** | `(unique, 0x10000276, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 209 | `0x7711aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7711ad` | **LOAD** | `(unique, 0x1000027e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x7711ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7711ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7711b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x7711b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x7711b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7711b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x7711ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x7711c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783eaf, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 219 | `0x7711c1` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7711c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7711c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7711c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7711c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7711c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7711c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7711c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7711c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7711c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x7711c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 230 | `0x7711ca` | **CBRANCH** | `` | `(ram, 0x77127e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7711ca` | **COPY** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7711d0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 233 | `0x7711d3` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7711d7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 235 | `0x7711da` | **CBRANCH** | `` | `(ram, 0x7711a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7711dc` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7711dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7711dc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x7711ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (ram, 0x8d88b8, 4), (const, 0xfffffff...` | Direct function call |
| 248 | `0x7711ed` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7711ed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7711ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7711ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7711ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7711ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7711ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7711ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7711ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7711ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x7711f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 259 | `0x7711f6` | **CBRANCH** | `` | `(ram, 0x77127e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7711f6` | **COPY** | `(unique, 0x10000216, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7711ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783b3a, 8)` | Direct function call |
| 262 | `0x7711ff` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7711ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7711ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7711ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7711ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7711ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7711ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7711ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7711ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7711ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x77120c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x8001, 4)` | Unsigned integer less-than (<) |
| 273 | `0x77120c` | **CBRANCH** | `` | `(ram, 0x771261, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x771211` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7707b7, 8), (register, 0x0, 4)` | Direct function call |
| 275 | `0x771211` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x771211` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x771211` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x771211` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x771211` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x771211` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x771211` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x771211` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x771211` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x771211` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x771218` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 286 | `0x77121a` | **CBRANCH** | `` | `(ram, 0x77127e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 287 | `0x77121a` | **COPY** | `(unique, 0x1000021a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x77121c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x77121c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x77121f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x77121f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x771222` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 293 | `0x771222` | **INT_SUB** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 294 | `0x77122a` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 295 | `0x77122a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x77122e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x77122e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 298 | `0x77122e` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 299 | `0x77122e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x771233` | **CALL** | `` | `(ram, 0x822a20, 8), (unique, 0x7400, 4), (unique, 0x6600,...` | Direct function call |
| 301 | `0x771233` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x771233` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x771233` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x771233` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x771233` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x771233` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x771233` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x771233` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x771233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x771233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x771238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x771238` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x77123f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 314 | `0x771246` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783b46, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 315 | `0x771246` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x771246` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x771246` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x771246` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x771246` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x771246` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x771246` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x771246` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x771246` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x771246` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x77124d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 326 | `0x77124f` | **CBRANCH** | `` | `(ram, 0x77127e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 327 | `0x77124f` | **COPY** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x771251` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x771251` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 330 | `0x771251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 331 | `0x771251` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x771251` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x771254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x771254` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x771257` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x771257` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 337 | `0x771257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 338 | `0x771257` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x771257` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x77125a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 341 | `0x77125a` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x77125a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x77125f` | **BRANCH** | `` | `(ram, 0x77127e, 1)` | Unconditional jump to target address |
| 344 | `0x77125f` | **COPY** | `(unique, 0x10000222, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x77126b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x77126f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 347 | `0x771271` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 348 | `0x771271` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x771271` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x771271` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x771271` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x771271` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x771271` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x771271` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x771271` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x771271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x771271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x771271` | **COPY** | `(unique, 0x1000019a, 4)` | `(const, 0x87a1c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x771279` | **COPY** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x77127f` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x77127f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x771282` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 371 | `0x771282` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 372 | `0x771282` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x771282` | **COPY** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4)` | Direct copy/assignment of a value |
| 374 | `0x771282` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x771282` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x771282` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x771282` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x771282` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x771282` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x771282` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x771282` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x771282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |