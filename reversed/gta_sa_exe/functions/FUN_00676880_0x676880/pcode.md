# P-code Listing: `FUN_00676880`

> **Function:** `FUN_00676880` | **Entry:** `0x676880` | **Total ops:** 410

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
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00675e20` | `0x675e20` | — | [method.md](../FUN_00675e20_0x675e20/method.md) | No |
| `FUN_00675c30` | `0x675c30` | — | [method.md](../FUN_00675c30_0x675c30/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_005980f0` | `0x5980f0` | — | [method.md](../FUN_005980f0_0x5980f0/method.md) | No |
| `FUN_0061ab70` | `0x61ab70` | — | [method.md](../FUN_0061ab70_0x61ab70/method.md) | No |
| `FUN_00676010` | `0x676010` | — | [method.md](../FUN_00676010_0x676010/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_0061a8b0` | `0x61a8b0` | — | [method.md](../FUN_0061a8b0_0x61a8b0/method.md) | No |
| `FUN_00594b90` | `0x594b90` | — | [method.md](../FUN_00594b90_0x594b90/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676880` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x676882` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845ee9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67688d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67688d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x676899` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x676899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x676899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x67689c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x67689e` | **CBRANCH** | `` | `(ram, 0x6768b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6768a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6768a7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6768b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x6768b1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6768b4` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x6768b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6768b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6768b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x6768ba` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x6768ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6768ba` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x6768ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000029a, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6768ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6768ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6768ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6768ba` | **COPY** | `(unique, 0x1000029a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 25 | `0x6768ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6768bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x579, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6768c2` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6768c8` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x6768c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6768c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6768cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x6768cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x6768cf` | **CBRANCH** | `` | `(ram, 0x676919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6768d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 35 | `0x6768d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6768d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6768d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6768d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6768df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x6768e1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6768e9` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6768ef` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 43 | `0x6768ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6768ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6768f4` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x6768f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6768f4` | **INT_ZEXT** | `(unique, 0x100002b6, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6768f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| 49 | `0x6768f4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6768f8` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x6768f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6768f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x676901` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x675e20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 54 | `0x676901` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x676901` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x676901` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x676901` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x676901` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x67690c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x676916` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x676916` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x676919` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x67691b` | **CBRANCH** | `` | `(ram, 0x676965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x67691f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 65 | `0x67691f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67691f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67691f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67691f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x67692b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x67692d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x676935` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x67693b` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 73 | `0x67693b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x67693b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x676940` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 76 | `0x676940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x676940` | **INT_ZEXT** | `(unique, 0x100002c6, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x676940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| 79 | `0x676940` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x676944` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x676944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x676944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x67694d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x675e20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 84 | `0x67694d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67694d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67694d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67694d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67694d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x676958` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x676962` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x676962` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x676965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x676967` | **CBRANCH** | `` | `(ram, 0x6769af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x67696b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 95 | `0x67696b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x67696b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x67696b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x67696b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x676977` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x676979` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x676981` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x676987` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x676987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x676987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x67698c` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 106 | `0x67698c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x67698c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x676990` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x676990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x676990` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x676997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x675c30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 112 | `0x676997` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x676997` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x676997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x676997` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6769a2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x6769ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x6769ac` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x6769af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x6769b1` | **CBRANCH** | `` | `(ram, 0x6769f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6769b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 122 | `0x6769b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6769b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6769b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6769b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6769c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x6769c3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x6769cb` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x6769e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (unique, 0x10000284, 4), (const, 0x0,...` | Direct function call |
| 130 | `0x6769e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6769e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6769e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6769e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6769e1` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x6769ec` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x6769f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x6769f6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x6769f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x6769fb` | **CBRANCH** | `` | `(ram, 0x676a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x676a04` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5980f0, 8), (const, 0x0, 4)` | Direct function call |
| 141 | `0x676a04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x676a04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x676a04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x676a04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x676a09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x676a0b` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x676a11` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 148 | `0x676a11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x676a11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x676a14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x676a16` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x676a1e` | **CBRANCH** | `` | `(ram, 0x676a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x676a20` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x676a28` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x676a2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 156 | `0x676a2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x676a2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x676a2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x676a2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x676a36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x676a38` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x676a40` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x676a46` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 164 | `0x676a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x676a46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x676a5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61ab70, 8), (const, 0x54, 4), (const, 0x15a, 4), ...` | Direct function call |
| 167 | `0x676a5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x676a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x676a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x676a5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x676a6a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x676a74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x676a74` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x676a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x676a79` | **CBRANCH** | `` | `(ram, 0x676ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x676a7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 177 | `0x676a7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x676a7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x676a7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x676a7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x676a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x676a8b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x676a93` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x676a99` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 185 | `0x676a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x676a99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x676a9e` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 188 | `0x676a9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x676a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x676aa2` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x676aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x676aa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x676aa9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x676010, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 194 | `0x676aa9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x676aa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x676aa9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x676aa9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x676ab4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x676abe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 200 | `0x676abe` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x676ac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x676ac3` | **CBRANCH** | `` | `(ram, 0x676b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x676acc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5980f0, 8), (const, 0x2, 4)` | Direct function call |
| 204 | `0x676acc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x676acc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x676acc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x676acc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x676ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x676ad3` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x676adb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 211 | `0x676adb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x676adb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x676adb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x676adb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x676ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x676ae9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x676af1` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x676b07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x1388, 4), (const, 0x0, 4), ...` | Direct function call |
| 219 | `0x676b07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x676b07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x676b07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x676b07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x676b12` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x676b1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x676b1c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x676b1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x676b21` | **CBRANCH** | `` | `(ram, 0x676b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x676b2a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5980f0, 8), (const, 0x1, 4)` | Direct function call |
| 229 | `0x676b2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x676b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x676b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x676b2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x676b2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x676b31` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x676b4d` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xbc, 4), (const, 0x0, 4), (c...` | Direct function call |
| 236 | `0x676b4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x676b4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x676b4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x676b4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x676b54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 241 | `0x676b54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x676b54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x676b54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x676b54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x676b60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x676b62` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x676b6a` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x676b80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (const, 0x56, 4), (const, 0x145, 4), ...` | Direct function call |
| 249 | `0x676b80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x676b80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x676b80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x676b80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x676b8b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x676b95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 255 | `0x676b95` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x676b98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x676b9a` | **CBRANCH** | `` | `(ram, 0x676c9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x676ba7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5980f0, 8), (const, 0x1, 4)` | Direct function call |
| 259 | `0x676ba7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x676ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x676ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x676ba7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x676bac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x676bae` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x676bbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x594b90, 8), (const, 0x0, 4)` | Direct function call |
| 266 | `0x676bbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x676bbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x676bbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x676bbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x676bc1` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x0, 4), (const, 0x47c, 4)` | Integer addition |
| 271 | `0x676bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x676bc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x676bc7` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 274 | `0x676bc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x676bc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x676bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x676bce` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 278 | `0x676bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x676bce` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 280 | `0x676bce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x676bce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x676bce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x676bce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x676bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x676bd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x57d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x676bd6` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x676bf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4), (const, 0x1, 1)` | Store value to memory address |
| 288 | `0x676bf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x676bf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x676bf2` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x676bf6` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xbd, 4), (const, 0x0, 4), (c...` | Direct function call |
| 292 | `0x676bf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x676bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x676bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x676bf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x676bfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 297 | `0x676bfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x676bfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x676bfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x676bfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x676c09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x676c0b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x676c13` | **CBRANCH** | `` | `(ram, 0x676c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x676c17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 305 | `0x676c17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x676c17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x676c17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x676c17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x676c1e` | **BRANCH** | `` | `(ram, 0x676c22, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x676c20` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x676c22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x676c22` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x676c22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x676c22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x676c27` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x676c2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 317 | `0x676c2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x676c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x676c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x676c2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x676c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x676c39` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x676c41` | **CBRANCH** | `` | `(ram, 0x676c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x676c53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (const, 0x56, 4), (const, 0x146, 4), ...` | Direct function call |
| 325 | `0x676c53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x676c53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x676c53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x676c53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x676c5b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x676c5f` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 331 | `0x676c5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x676c5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x676c5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x676c5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x676c65` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x676c6c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x676c76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x676c76` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x676c7e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x676c82` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 341 | `0x676c82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x676c82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x676c82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x676c82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x676c88` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x676c8f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x676c99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x676c99` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x676c9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x676c9e` | **CBRANCH** | `` | `(ram, 0x676cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x676ca2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 352 | `0x676ca2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x676ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x676ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x676ca2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x676cae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x676cb0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x676cb8` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x676cc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 360 | `0x676cc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x676cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x676cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x676cc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x676cd2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x676cdc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 366 | `0x676cdc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x676cdf` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 368 | `0x676cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x676cdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x676cdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x676ce2` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 372 | `0x676ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x676ce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x676ce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x676ce7` | **CBRANCH** | `` | `(ram, 0x676cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x676ced` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 377 | `0x676ced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 378 | `0x676ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 381 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 382 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 384 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x676cfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x676cff` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 391 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 392 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 393 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 394 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 395 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 396 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 397 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 399 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 401 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 402 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 403 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 404 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 405 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 406 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 407 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 408 | `0x676d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 409 | `0x676d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |