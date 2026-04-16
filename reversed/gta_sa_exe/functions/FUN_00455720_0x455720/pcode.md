_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00455720`

> **Function:** `FUN_00455720` | **Entry:** `0x455720` | **Total ops:** 2389

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d870` | `0x4551c0` | — | [method.md](../thunk_FUN_0156d870_0x4551c0/method.md) | No |
| `FUN_007034f0` | `0x7034f0` | — | [method.md](../FUN_007034f0_0x7034f0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_00454d20` | `0x454d20` | — | [method.md](../FUN_00454d20_0x454d20/method.md) | No |
| `thunk_FUN_00401527` | `0x454ae0` | — | [method.md](../thunk_FUN_00401527_0x454ae0/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `thunk_FUN_01565750` | `0x455540` | — | [method.md](../thunk_FUN_01565750_0x455540/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| byte | byte | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455720` | **COPY** | `(unique, 0x100004fd, 4)` | `(unique, 0x10000521, 4)` | Direct copy/assignment of a value |
| 1 | `0x455720` | **CAST** | `(unique, 0x10000521, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x45572c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4551c0, 8), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45572c` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45572c` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45572c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x45572c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45572c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45572c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45572c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45572c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45572c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x45572c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45572c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45572c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x455731` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5d8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x455738` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x10000525, 4), (const, 0x22, 4)` | Integer addition |
| 29 | `0x455738` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x455738` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x455738` | **CAST** | `(unique, 0x10000525, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x455738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x45573f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x45574a` | **CBRANCH** | `` | `(ram, 0x455858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x455750` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x45575d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x45575d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 38 | `0x45575d` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x45575d` | **INT_MULT** | `(unique, 0x1000048f, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 40 | `0x45575d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4), (unique, 0x1000048f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x455765` | **CBRANCH** | `` | `(ram, 0x455777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x455767` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x10000535, 4), (const, 0x140, 4)` | Integer addition |
| 43 | `0x455767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x455767` | **CAST** | `(unique, 0x10000535, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x455767` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x45576d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x455772` | **BRANCH** | `` | `(ram, 0x455873, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x455777` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x10000545, 4), (const, 0x140, 4)` | Integer addition |
| 49 | `0x455777` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x455777` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 51 | `0x455777` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 52 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x455777` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x455777` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x455777` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x455777` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x455777` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x455777` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x455777` | **CAST** | `(unique, 0x10000545, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x455777` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x45577d` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 73 | `0x455784` | **CBRANCH** | `` | `(ram, 0x455793, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x455786` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7034f0, 8)` | Direct function call |
| 75 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x455786` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x455786` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x455786` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x455786` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x455786` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x455786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x455786` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x455786` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x455786` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x455786` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x455786` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x455786` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x455786` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x45578b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x45578d` | **CBRANCH** | `` | `(ram, 0x455879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x45578d` | **COPY** | `(unique, 0x10000519, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x455793` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 104 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x455793` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x455793` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x455793` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x455793` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x455793` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x455793` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x455793` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x455793` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x455793` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x455793` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x455793` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x455793` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x455793` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x455793` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x455793` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x455793` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x455793` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x455793` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x455793` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x455793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x455793` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x455793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x455793` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x455793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x4557b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 153 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4557b1` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4557b1` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4557b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4557b1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4557b1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4557b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4557b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4557b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4557b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4557b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4557b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4557b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4557c1` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x4557c7` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0x64, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 179 | `0x4557cf` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 180 | `0x4557df` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a48f5c3, 4)` | P-code operation |
| 181 | `0x4557df` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x4557e5` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x1000054d, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x4557e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x4557e5` | **CAST** | `(unique, 0x1000054d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 185 | `0x4557e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4557e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x4557ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 188 | `0x4557ed` | **CALLOTHER** | `(unique, 0x10000555, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 189 | `0x4557ed` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000555, 10)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4557ef` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fd9999a, 4)` | P-code operation |
| 191 | `0x4557ef` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 192 | `0x4557f5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x406ccccd, 4)` | P-code operation |
| 193 | `0x4557f5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x4557fb` | **FLOAT2FLOAT** | `(unique, 0x1000055f, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 195 | `0x4557fb` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4557ff` | **CBRANCH** | `` | `(ram, 0x455804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x455801` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4), (const, 0x4, 4)` | Integer addition |
| 198 | `0x455801` | **CAST** | `(unique, 0x10000563, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x455804` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x45580e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 201 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x45580e` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x45580e` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x45580e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x45580e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x45580e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x45580e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x45580e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x45580e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x45580e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x45580e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x45580e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x45580e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x45580e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x455844` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x45584e` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x7f00, 4), (const, 0x0, 4),...` | Direct function call |
| 228 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45584e` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45584e` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45584e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45584e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45584e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45584e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45584e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45584e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45584e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45584e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45584e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x45584e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x45584e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x455856` | **BRANCH** | `` | `(ram, 0x455879, 1)` | Unconditional jump to target address |
| 254 | `0x455856` | **COPY** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000567, 4)` | Direct copy/assignment of a value |
| 255 | `0x455856` | **CAST** | `(unique, 0x10000567, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x45585a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x454d20, 8)` | Direct function call |
| 257 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x45585a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45585a` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45585a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45585a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x45585a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x45585a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x45585a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x45585a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45585a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x45585a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45585a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x45585a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45585a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x45585f` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(unique, 0x1000052d, 4), (const, 0x140, 4)` | Integer addition |
| 283 | `0x45585f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x45585f` | **CAST** | `(unique, 0x1000052d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 285 | `0x45585f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x455868` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Left bit shift |
| | | | | | |
| 287 | `0x45586b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 288 | `0x45586d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 289 | `0x455871` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 290 | `0x455873` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x1000053d, 4), (const, 0x140, 4)` | Integer addition |
| 291 | `0x455873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 292 | `0x455873` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x455873` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x455873` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x455873` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x455873` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x455873` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x455873` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x455873` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x455873` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x455873` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x455873` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x455873` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x455873` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x455873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x455873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x455873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x455873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x455873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x455873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x455873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x455873` | **COPY** | `(unique, 0x10000515, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 337 | `0x455873` | **CAST** | `(unique, 0x1000053d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 338 | `0x455873` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x455879` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x100004fd, 4), (const, 0x140, 4)` | Integer addition |
| 340 | `0x455879` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x455879` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 342 | `0x455879` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x455879` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x455879` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x455879` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x455879` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x455879` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x455879` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x455879` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000515, 4), (unique, 0x10000519, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x455879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x455879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x455879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x455879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x455879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x455879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x455879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x455879` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x455879` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x45587f` | **CBRANCH** | `` | `(ram, 0x455e15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x455885` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x100004fd, 4), (const, 0x22, 4)` | Integer addition |
| 373 | `0x455885` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x455885` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 375 | `0x455885` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x455889` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5bc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 377 | `0x455890` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x455892` | **CBRANCH** | `` | `(ram, 0x45593b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x455898` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5c0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 380 | `0x45589f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x4558a1` | **CBRANCH** | `` | `(ram, 0x4558b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4558a3` | **COPY** | `(stack, 0x4, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x4558ab` | **BRANCH** | `` | `(ram, 0x455943, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x4558b0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 385 | `0x4558b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x4558b9` | **CBRANCH** | `` | `(ram, 0x455943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x4558bf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5c4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 388 | `0x4558c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x4558c8` | **CBRANCH** | `` | `(ram, 0x455943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x4558ca` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5d4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 391 | `0x4558d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x4558d3` | **CBRANCH** | `` | `(ram, 0x455943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x4558d5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5c8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 394 | `0x4558dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x4558de` | **CBRANCH** | `` | `(ram, 0x45593b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4558e0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 397 | `0x4558e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x4558e9` | **CBRANCH** | `` | `(ram, 0x45593b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x4558eb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5e8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 400 | `0x4558f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 401 | `0x4558f4` | **CBRANCH** | `` | `(ram, 0x455943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x4558f6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5ec, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 403 | `0x4558fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x4558ff` | **CBRANCH** | `` | `(ram, 0x45593b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x455901` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5e0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 406 | `0x455908` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 407 | `0x45590a` | **CBRANCH** | `` | `(ram, 0x455916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x45590c` | **COPY** | `(stack, 0x4, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x455914` | **BRANCH** | `` | `(ram, 0x455943, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x455916` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5e4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x45591d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x45591f` | **CBRANCH** | `` | `(ram, 0x455943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x455921` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5f0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 414 | `0x455928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x45592a` | **CBRANCH** | `` | `(ram, 0x45593b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x45592d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x454ae0, 8), (register, 0x0, 4)` | Direct function call |
| 417 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x45592d` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45592d` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x45592d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x45592d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45592d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45592d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x45592d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x45592d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x45592d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x45592d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x45592d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x45592d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x45592d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x455939` | **BRANCH** | `` | `(ram, 0x455943, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x45593b` | **COPY** | `(stack, 0x4, 2)` | `(const, 0x2f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x455943` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x100004fd, 4), (const, 0x140, 4)` | Integer addition |
| 445 | `0x455943` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x455943` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise AND |
| 447 | `0x455943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 448 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x455943` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x455943` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2), (ram, 0x978678, 2...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x455943` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x455943` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x455943` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x455943` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x455943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x455943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x455943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x455943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x455943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x455943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x455943` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(stack, 0x4, 2), (stack, 0x4, 2), (stack, 0x4, 2), (stack...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x455943` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x45594a` | **CBRANCH** | `` | `(ram, 0x455964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x45594c` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x100004fd, 4), (const, 0x13d, 4)` | Integer addition |
| 476 | `0x45594c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x45594c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x455952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 479 | `0x455954` | **CBRANCH** | `` | `(ram, 0x455964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x455956` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x100004fd, 4), (const, 0x13e, 4)` | Integer addition |
| 481 | `0x455956` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x455956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 483 | `0x455956` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x45595e` | **CBRANCH** | `` | `(ram, 0x455c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x455969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x45596b` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x455970` | **CBRANCH** | `` | `(ram, 0x45597b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x455972` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 489 | `0x455972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x455979` | **BRANCH** | `` | `(ram, 0x45597f, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x45597b` | **PTRSUB** | `(unique, 0x1000057f, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x45597b` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x45597f` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 494 | `0x45597f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x45597f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x45597f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x455982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x455984` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 499 | `0x455984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x455987` | **CBRANCH** | `` | `(ram, 0x45598c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x455989` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| 502 | `0x455989` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x45598c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 504 | `0x45598c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x455992` | **CBRANCH** | `` | `(ram, 0x45599d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x455994` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 507 | `0x455994` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x45599b` | **BRANCH** | `` | `(ram, 0x4559a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x45599d` | **PTRSUB** | `(unique, 0x10000593, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x45599d` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x4559a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 512 | `0x4559a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x4559a3` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 514 | `0x4559a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x4559a6` | **CBRANCH** | `` | `(ram, 0x4559ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x4559a8` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| 517 | `0x4559a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x4559ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 519 | `0x4559ab` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0x4559ad` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 521 | `0x4559ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x4559b0` | **CBRANCH** | `` | `(ram, 0x4559b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x4559b2` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x4559b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 525 | `0x4559b4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x4559b6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 527 | `0x4559b9` | **CBRANCH** | `` | `(ram, 0x4559be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x4559bb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 529 | `0x4559be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 530 | `0x4559be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x4559c0` | **CBRANCH** | `` | `(ram, 0x4559c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x4559c2` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 533 | `0x4559c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x4559c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 535 | `0x4559c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x4559c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 537 | `0x4559ca` | **CBRANCH** | `` | `(ram, 0x4559cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x4559cc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 539 | `0x4559cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x4559cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4559cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x4559d6` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 543 | `0x4559d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x4559d6` | **FLOAT_SUB** | `(unique, 0x10000187, 4)` | `(unique, 0x100005af, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 545 | `0x4559d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| 546 | `0x4559d6` | **CAST** | `(unique, 0x100005af, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x4559dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x4559dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x4559e0` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 550 | `0x4559e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x4559e0` | **FLOAT_SUB** | `(unique, 0x100001d7, 4)` | `(unique, 0x100005b7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 552 | `0x4559e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| 553 | `0x4559e0` | **CAST** | `(unique, 0x100005b7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x4559e3` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x100001d7, 4), (unique, 0x10000187, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x4559e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| | | | | | |
| 556 | `0x4559eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 557 | `0x4559eb` | **FLOAT_SUB** | `(unique, 0x100001bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 558 | `0x4559ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| | | | | | |
| 559 | `0x4559ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 560 | `0x4559ef` | **FLOAT_SUB** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 561 | `0x4559f1` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001bf, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x4559f3` | **FLOAT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001b7, 4), (unique, 0x1000018f, 4)` | Floating-point addition |
| | | | | | |
| 563 | `0x4559f5` | **FLOAT_SQRT** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a3, 4)` | Floating-point square root |
| | | | | | |
| 564 | `0x4559fb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41600000, 4), (unique, 0x100001ab, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 565 | `0x455a06` | **CBRANCH** | `` | `(ram, 0x455c07, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x455a0c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 2), (ram, 0x978678, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 567 | `0x455a14` | **CBRANCH** | `` | `(ram, 0x455c07, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x455a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 569 | `0x455a1c` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 570 | `0x455a1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x455a1f` | **CBRANCH** | `` | `(ram, 0x455a24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x455a21` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| 573 | `0x455a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x455a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 575 | `0x455a24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 576 | `0x455a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 577 | `0x455a2c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 578 | `0x455a2f` | **CBRANCH** | `` | `(ram, 0x455a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x455a31` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 580 | `0x455a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 581 | `0x455a34` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x455a36` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 583 | `0x455a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x455a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x455a3d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 586 | `0x455a40` | **CBRANCH** | `` | `(ram, 0x455a45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x455a42` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 588 | `0x455a45` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 589 | `0x455a45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x455a45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x455a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x455a4a` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 593 | `0x455a52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x455a57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x455a60` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x455a65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x455a6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 598 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x455a6a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x455a6a` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x455a6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x455a6a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x455a6a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x455a6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x455a6a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x455a6a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x1c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x455a6a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x455a6a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x455a6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x455a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001eb, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x455a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x455a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x455a6a` | **COPY** | `(unique, 0x100004fb, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x455a72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x455a74` | **CBRANCH** | `` | `(ram, 0x455c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x455a85` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x978678, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 628 | `0x455a8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 629 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x455a8e` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x455a8e` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x455a8e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x455a8e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x455a8e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x455a8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x455a8e` | **PTRSUB** | `(unique, 0x1000043b, 4)` | `(const, 0x0, 4), (const, 0x978680, 4)` | Pointer subtraction or struct field offset access |
| 648 | `0x455a8e` | **INT_MULT** | `(unique, 0x100004ab, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 649 | `0x455a8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4), (unique, 0x100004ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x455a98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 651 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x455a98` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x455a98` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x455a98` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x455a98` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x455a98` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x455a98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x455a98` | **PTRSUB** | `(unique, 0x1000043f, 4)` | `(const, 0x0, 4), (const, 0x978684, 4)` | Pointer subtraction or struct field offset access |
| 670 | `0x455a98` | **INT_MULT** | `(unique, 0x100004b3, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 671 | `0x455a98` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4), (unique, 0x100004b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x455aa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 673 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x455aa2` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x455aa2` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x455aa2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x455aa2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x455aa2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x455aa2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x455aa2` | **PTRSUB** | `(unique, 0x10000447, 4)` | `(const, 0x0, 4), (const, 0x97868c, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x455aa2` | **INT_MULT** | `(unique, 0x100004bb, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 693 | `0x455aa2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4), (unique, 0x100004bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x455aac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 695 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x455aac` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x455aac` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x455aac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x455aac` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x455aac` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x455aac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x455aac` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(const, 0x0, 4), (const, 0x978690, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x455aac` | **INT_MULT** | `(unique, 0x100004c3, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 715 | `0x455aac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4), (unique, 0x100004c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x455ab2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004fb, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 717 | `0x455ab8` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x100004fd, 4), (const, 0x22, 4)` | Integer addition |
| 718 | `0x455ab8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x455ab8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 720 | `0x455ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x455abd` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 722 | `0x455ac0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x454ae0, 8), (register, 0x0, 4)` | Direct function call |
| 723 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x455ac0` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x455ac0` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x455ac0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x455ac0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x455ac0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x455ac0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x455ac0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x455ac0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x455ac0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x455ac0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x455ac0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x455ac0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x455ac5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 748 | `0x455ac5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4), (register, 0x...` | Store value to memory address |
| 749 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x455ac5` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x455ac5` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x455ac5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x455ac5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x455ac5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x455ac5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x455ac5` | **PTRSUB** | `(unique, 0x10000443, 4)` | `(const, 0x0, 4), (const, 0x978688, 4)` | Pointer subtraction or struct field offset access |
| 768 | `0x455ac5` | **CAST** | `(unique, 0x100005cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)