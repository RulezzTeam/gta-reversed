_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005dbae0`

> **Function:** `FUN_005dbae0` | **Entry:** `0x5dbae0` | **Total ops:** 885

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_00401a13` | `0x6f9de0` | — | [method.md](../thunk_FUN_00401a13_0x6f9de0/method.md) | No |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005db1d0` | `0x5db1d0` | — | [method.md](../FUN_005db1d0_0x5db1d0/method.md) | No |
| `FUN_005db250` | `0x5db250` | — | [method.md](../FUN_005db250_0x5db250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| short | short | — |
| ushort | ushort | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dbae8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 1 | `0x5dbae8` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5dbae8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5dbae8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5dbae8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5dbae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5dbae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5dbae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5dbaed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5dbaef` | **CBRANCH** | `` | `(ram, 0x5dbe25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5dbb02` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x5dbb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5dbb02` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x5dbb02` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5dbb02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5dbb02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5dbb02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5dbb02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5dbb02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5dbb02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5dbb02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5dbb0f` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 62 | `0x5dbb0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5dbb0f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x5dbb0f` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5dbb0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5dbb0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5dbb0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5dbb1c` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 93 | `0x5dbb1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5dbb1c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x5dbb1c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dbb1c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dbb1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5dbb1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5dbb28` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x5dbb28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5dbb28` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 126 | `0x5dbb28` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5dbb28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5dbb28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5dbb28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dbb28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5dbb28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5dbb28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dbb28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5dbb35` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 155 | `0x5dbb35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5dbb35` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x5dbb35` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dbb35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dbb35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5dbb35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5dbb35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5dbb35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5dbb35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5dbb35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5dbb42` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 186 | `0x5dbb42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5dbb42` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 188 | `0x5dbb42` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5dbb42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dbb42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5dbb42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5dbb42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5dbb42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5dbb42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5dbb42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5dbb4e` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 217 | `0x5dbb4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5dbb4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 219 | `0x5dbb4e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5dbb4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5dbb4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5dbb4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x5dbb5b` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 248 | `0x5dbb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x5dbb5b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 250 | `0x5dbb5b` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5dbb5b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5dbb5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5dbb5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5dbb63` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x5dbb67` | **BRANCH** | `` | `(ram, 0x5dbb70, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x5dbb70` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5dbb70` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5dbb70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x5dbb73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 309 | `0x5dbb73` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0xc039e0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x5dbb73` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000240, 4), (stack, 0xffffffffffffff98, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x5dbb7a` | **LOAD** | `(unique, 0x100002ee, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 312 | `0x5dbb7a` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0xc03988, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x5dbb7a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffff98, 4), ...` | Pointer arithmetic with element-size scaling |
| 314 | `0x5dbb7a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x5dbb85` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5dbb8f` | **BRANCHIND** | `` | `(stack, 0xffffffffffffff98, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 317 | `0x5dbb96` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x5dbb9e` | **BRANCH** | `` | `(ram, 0x5dbbbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x5dbba0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x5dbba8` | **BRANCH** | `` | `(ram, 0x5dbbbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x5dbbaa` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x5dbbb2` | **BRANCH** | `` | `(ram, 0x5dbbbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 323 | `0x5dbbb4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x5dbbbc` | **INT_NOTEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x10000178, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x5dbbbe` | **CBRANCH** | `` | `(ram, 0x5dbdd9, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 326 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000202, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000204, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000206, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000217, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000218, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5dbbbe` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5dbbbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x5dbbc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 356 | `0x5dbbc4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 357 | `0x5dbbc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 358 | `0x5dbbc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x5dbbc4` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x5dbbc8` | **CBRANCH** | `` | `(ram, 0x5dbdce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x5dbbce` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (const, 0x46, 4)` | Integer addition |
| 362 | `0x5dbbce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x5dbbce` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| 364 | `0x5dbbce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x5dbbd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f9de0, 8), (unique, 0x17000, 1)` | Direct function call |
| 366 | `0x5dbbd4` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(unique, 0x10000181, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5dbbd4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000182, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001d2, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d6, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001da, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001de, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001e2, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001e6, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001ea, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001ee, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001f2, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001f6, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001fa, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001fe, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x10000202, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x10000204, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000206, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000020a, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000020e, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000212, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x10000216, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x10000217, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000218, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000021c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000220, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000224, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5dbbd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000228, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x5dbbd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x5dbbdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x5dbbe6` | **PTRADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x10000178, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 396 | `0x5dbbe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x5dbbe9` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 398 | `0x5dbbe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x5dbbec` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x5dbbf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x5dbbf4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5dbbf4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5dbbf4` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5dbbf4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5dbbf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5dbbf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x5dbc09` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 434 | `0x5dbc09` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5dbc09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5dbc09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5dbc09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5dbc09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5dbc09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5dbc09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5dbc09` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x5dbc0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x5dbc10` | **CBRANCH** | `` | `(ram, 0x5dbc3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x5dbc17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x5dbc19` | **CBRANCH** | `` | `(ram, 0x5dbdaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x5dbc2f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 467 | `0x5dbc2f` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5dbc2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5dbc2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5dbc2f` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x5dbc34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x5dbc36` | **CBRANCH** | `` | `(ram, 0x5dbdaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x5dbc3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000306, 4)` | Load value from memory address |
| 498 | `0x5dbc3c` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5dbc3c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5dbc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5dbc3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 526 | `0x5dbc3c` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x5dbc40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x5dbc44` | **CBRANCH** | `` | `(ram, 0x5dbdaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x5dbc52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| | | | | | |
| 530 | `0x5dbc58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x5dbc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x5dbc5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x5dbc5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x5dbc66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x5dbc69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 536 | `0x5dbc6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x5dbc6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x5dbc72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x5dbc72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x5dbc7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x5dbc80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 542 | `0x5dbc86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x5dbc86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x5dbc89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x5dbc89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x5dbc96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 547 | `0x5dbc9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x5dbc9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x5dbc9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x5dbc9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x5dbca8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x5dbcab` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer addition |
| | | | | | |
| 553 | `0x5dbcb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x5dbcb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x5dbcbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 556 | `0x5dbcc5` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0xfff8, 2)` | Bitwise AND |
| | | | | | |
| 557 | `0x5dbcd0` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x1000030a, 4), (const, 0xfffffff2, 4)` | Integer addition |
| 558 | `0x5dbcd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x5dbcd0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 560 | `0x5dbcd0` | **CAST** | `(unique, 0x1000030a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 561 | `0x5dbcd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x5dbcd8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 563 | `0x5dbcd8` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 564 | `0x5dbcd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 565 | `0x5dbcd8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x5dbcde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x5dbcde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x5dbd27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 569 | `0x5dbd27` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5dbd27` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x100002cc, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(register, 0x8, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5dbd27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5dbd27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5dbd27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5dbd27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5dbd27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5dbd27` | **COPY** | `(unique, 0x100002c8, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 597 | `0x5dbd27` | **COPY** | `(unique, 0x100002cc, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x5dbd2e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 599 | `0x5dbd33` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000170, 4), (const, 0xff, 4)` | Bitwise AND |
| 600 | `0x5dbd33` | **INT_RIGHT** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 601 | `0x5dbd38` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x5dbd3b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 603 | `0x5dbd3e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 604 | `0x5dbd44` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100002bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 605 | `0x5dbd44` | **INT_RIGHT** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 606 | `0x5dbd48` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000174, 4), (const, 0xff, 4)` | Bitwise AND |
| 607 | `0x5dbd48` | **INT_RIGHT** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 608 | `0x5dbd4d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 609 | `0x5dbd56` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100002c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 610 | `0x5dbd56` | **PIECE** | `(stack, 0xffffffffffffffe4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 611 | `0x5dbd56` | **INT_RIGHT** | `(unique, 0x100002c0, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 612 | `0x5dbd5a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100002c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 613 | `0x5dbd5a` | **SUBPIECE** | `(stack, 0xffffffffffffffe7, 1)` | `(unique, 0x100002c8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 614 | `0x5dbd5a` | **PIECE** | `(stack, 0xffffffffffffffe4, 3)` | `(register, 0x4, 1), (stack, 0xffffffffffffffe4, 2)` | Concatenate two values into a larger one |
| 615 | `0x5dbd5a` | **PIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 616 | `0x5dbd5a` | **INT_RIGHT** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 617 | `0x5dbd5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000316, 4)` | Load value from memory address |
| 618 | `0x5dbd5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x5dbd5e` | **CAST** | `(unique, 0x10000316, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x5dbd65` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x1000031a, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 621 | `0x5dbd65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x5dbd65` | **CAST** | `(unique, 0x1000031a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 623 | `0x5dbd65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x5dbd6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4)` | Load value from memory address |
| | | | | | |
| 625 | `0x5dbd6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x5dbd6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x5dbd75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x5dbd75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x5dbd7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x5dbd7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x5dbd92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x5dbd92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x5dbd96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 634 | `0x5dbda2` | **CALL** | `` | `(ram, 0x5db1d0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 635 | `0x5dbda2` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5dbda2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x17000, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x17000, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5dbda2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5dbda2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5dbda2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5dbda2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5dbda2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x5dbdaa` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5dbdaa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5dbdaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 689 | `0x5dbdb2` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 690 | `0x5dbdb5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x5dbdb8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x5dbdbb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4)` | Integer addition |
| 693 | `0x5dbdbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 694 | `0x5dbdc4` | **CBRANCH** | `` | `(ram, 0x5dbbf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x5dbdce` | **LOAD** | `(unique, 0x10000322, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x5dbdce` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(unique, 0x10000181, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5dbdce` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000182, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001d2, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d6, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001da, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001de, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001e2, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001e6, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001ea, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001ee, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001f2, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001f6, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001fa, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001fe, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x10000202, 2), (stack, 0xffffffffffffffd4, 2)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x10000204, 2), (stack, 0xffffffffffffffd6, 2)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000206, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000020a, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000020e, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000212, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x10000216, 1), (stack, 0xffffffffffffffe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x10000217, 1), (stack, 0xffffffffffffffe9, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000218, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000021c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000220, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000224, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5dbdce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000228, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5dbdce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x5dbdce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x5dbdd9` | **CALL** | `` | `(ram, 0x5db250, 8)` | Direct function call |
| 726 | `0x5dbdd9` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(unique, 0x10000181, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5dbdd9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000182, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001d2, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d6, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001da, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001de, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001e2, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001e6, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001ea, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001ee, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001f2, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001f6, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001fa, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001fe, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x10000202, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x10000204, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000206, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000020a, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000020e, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000212, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x10000216, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x10000217, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000218, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000021c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000220, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000224, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5dbdd9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000228, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x5dbdde` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 754 | `0x5dbde6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 755 | `0x5dbde6` | **CBRANCH** | `` | `(ram, 0x5dbb70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x5dbdf5` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 757 | `0x5dbdf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x5dbdf5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 759 | `0x5dbdf5` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5dbdf5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5dbdf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5dbdf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x5dbe02` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 788 | `0x5dbe02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x5dbe02` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 790 | `0x5dbe02` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5dbe02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5dbe02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5dbe02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5dbe02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5dbe02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5dbe02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5dbe02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x5dbe0f` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 819 | `0x5dbe0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x5dbe0f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x7, 4)` | Indirect (virtual/computed) function call |
| 821 | `0x5dbe0f` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5dbe0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5dbe0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5dbe0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x5dbe1b` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 850 | `0x5dbe1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x5dbe1b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 852 | `0x5dbe1b` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5dbe1b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5dbe1b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5dbe1b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)