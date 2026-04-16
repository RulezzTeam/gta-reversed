_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058a330`

> **Function:** `FUN_0058a330` | **Entry:** `0x58a330` | **Total ops:** 1027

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
| `FUN_00586b00` | `0x586b00` | — | [method.md](../FUN_00586b00_0x586b00/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728520` | `0x728520` | — | [method.md](../FUN_00728520_0x728520/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_00588050` | `0x588050` | — | [method.md](../FUN_00588050_0x588050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| float | float | — |
| float[10] | float[10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58a338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58a33b` | **CBRANCH** | `` | `(ram, 0x58aa32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58a341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x58a344` | **CBRANCH** | `` | `(ram, 0x58aa32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x58a34a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba676c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x58a351` | **CBRANCH** | `` | `(ram, 0x58aa32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x58a357` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1dc, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x58a35f` | **CBRANCH** | `` | `(ram, 0x58a36e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x58a361` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8, 1)` | Bitwise AND |
| 9 | `0x58a361` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x58a368` | **CBRANCH** | `` | `(ram, 0x58aa32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x58a377` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 12 | `0x58a377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x58a377` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x58a377` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58a377` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58a377` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58a377` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58a377` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58a377` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58a377` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58a377` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58a377` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58a377` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58a377` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58a377` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58a377` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58a377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x58a384` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x58a384` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x58a384` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x58a384` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58a384` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58a384` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58a384` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58a384` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58a384` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58a384` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58a384` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58a384` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58a384` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58a384` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58a384` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58a384` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58a384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x58a38a` | **CALL** | `` | `(ram, 0x586b00, 8)` | Direct function call |
| 60 | `0x58a38a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58a38a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58a38a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58a38a` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58a38a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58a38a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58a38a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58a38a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58a38a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58a38a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58a38a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58a38a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58a38a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x58a38f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba676c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x58a396` | **CBRANCH** | `` | `(ram, 0x58aa2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x58a3a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 83 | `0x58a3a0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58a3a0` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58a3a0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58a3a0` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58a3a0` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58a3a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58a3a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58a3a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58a3a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58a3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58a3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58a3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58a3a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x58a3a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x58a3aa` | **CBRANCH** | `` | `(ram, 0x58a556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x58a3b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 106 | `0x58a3b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58a3b4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58a3b4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58a3b4` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58a3b4` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58a3b4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58a3b4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58a3b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58a3b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58a3b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58a3b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58a3b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58a3b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x58a3b9` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 127 | `0x58a3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x58a3b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x58a3c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x58a3c5` | **CBRANCH** | `` | `(ram, 0x58a556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x58a3cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 132 | `0x58a3cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58a3cf` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58a3cf` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58a3cf` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58a3cf` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58a3cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58a3cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58a3cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58a3cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58a3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58a3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58a3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58a3cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x58a3d7` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 153 | `0x58a3d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x58a3d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 155 | `0x58a3d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x58a3dd` | **CBRANCH** | `` | `(ram, 0x58a556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x58a3e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 158 | `0x58a3e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58a3e8` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58a3e8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58a3e8` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58a3e8` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58a3e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58a3e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58a3e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58a3e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58a3e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58a3e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58a3e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x58a3ed` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x58a3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x58a3ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x58a3f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 178 | `0x58a3f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58a3f4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58a3f4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58a3f4` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58a3f4` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58a3f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58a3f4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58a3f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58a3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58a3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58a3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58a3f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58a3f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58a3f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58a3f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58a3f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x58a3f9` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 195 | `0x58a3f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x58a3f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x58a3fc` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 198 | `0x58a3fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x58a3fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x58a3ff` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 201 | `0x58a3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x58a3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x58a405` | **FLOAT_NEG** | `(unique, 0x10000126, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 204 | `0x58a414` | **PTRSUB** | `(unique, 0x100005fa, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x58a414` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100005fa, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x58a41d` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0x8, 4),...` | Direct function call |
| 207 | `0x58a41d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58a41d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58a41d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58a41d` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58a41d` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58a41d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58a41d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58a41d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58a41d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58a41d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000126, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58a41d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58a41d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58a41d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58a41d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58a41d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58a41d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58a41d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58a41d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58a41d` | **PTRSUB** | `(unique, 0x100005ba, 4)` | `(const, 0x0, 4), (const, 0x43e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x58a422` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 227 | `0x58a426` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| | | | | | |
| 228 | `0x58a42c` | **CALLOTHER** | `(unique, 0x1000066e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 229 | `0x58a42c` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000066e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x58a42e` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x58a433` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 232 | `0x58a435` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| 233 | `0x58a435` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 234 | `0x58a43b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 235 | `0x58a441` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3acccccd, 4)` | P-code operation |
| 236 | `0x58a441` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x58a447` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42bc0000, 4)` | P-code operation |
| | | | | | |
| 238 | `0x58a44d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x58a451` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41900000, 4)` | P-code operation |
| 240 | `0x58a451` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x58a457` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x58a459` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 243 | `0x58a45d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 244 | `0x58a45d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x58a463` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 246 | `0x58a467` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42200000, 4)` | P-code operation |
| 247 | `0x58a467` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x58a46d` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 249 | `0x58a473` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3b124925, 4)` | P-code operation |
| | | | | | |
| 250 | `0x58a479` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x58a47b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42980000, 4)` | P-code operation |
| | | | | | |
| 252 | `0x58a481` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x58a483` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 254 | `0x58a487` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41900000, 4)` | P-code operation |
| | | | | | |
| 255 | `0x58a48d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x58a48f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 257 | `0x58a48f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 258 | `0x58a493` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 259 | `0x58a497` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42d00000, 4)` | P-code operation |
| 260 | `0x58a497` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x58a49d` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x58a49f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 263 | `0x58a4a3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 264 | `0x58a4a3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x58a4b0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 266 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x58a4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x58a4b4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 276 | `0x58a4bc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 277 | `0x58a4bc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x58a4c2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 279 | `0x58a4c6` | **CALLOTHER** | `(unique, 0x10000678, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 280 | `0x58a4c6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000678, 10)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x58a4ca` | **CALLOTHER** | `(unique, 0x10000682, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 282 | `0x58a4ca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000682, 10)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x58a4cc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 284 | `0x58a4d2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x58a4d4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 286 | `0x58a4d6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 287 | `0x58a4d6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x58a4da` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 289 | `0x58a4dc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 290 | `0x58a4dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 291 | `0x58a4e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 292 | `0x58a4e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 293 | `0x58a4e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x58a4e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x58a4e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x58a4e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x58a4e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58a4e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58a4e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58a4e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58a4e0` | **PTRSUB** | `(unique, 0x100005ca, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x58a4e0` | **INT_MULT** | `(unique, 0x10000602, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 303 | `0x58a4e0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005ca, 4), (unique, 0x10000602, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x58a4e6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 305 | `0x58a4e6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x58a4ec` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x58a4ee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 308 | `0x58a4ee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x58a4f2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 310 | `0x58a4f4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 311 | `0x58a4f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 312 | `0x58a4f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 313 | `0x58a4f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58a4f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58a4f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58a4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58a4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58a4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58a4f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58a4f6` | **PTRSUB** | `(unique, 0x10000612, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x58a4f6` | **INT_MULT** | `(unique, 0x10000636, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 322 | `0x58a4f6` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x10000636, 4), (const, 0x1, 4)` | Integer addition |
| 323 | `0x58a4f6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000612, 4), (unique, 0x1000063a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x58a4fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 325 | `0x58a4fc` | **CBRANCH** | `` | `(ram, 0x58a4b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x58a51e` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 327 | `0x58a51e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58a51e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58a51e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58a51e` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58a51e` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58a51e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58a51e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58a51e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x58a51e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x58a51e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x58a51e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x58a51e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x58a51e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x58a551` | **CALL** | `` | `(ram, 0x728520, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 348 | `0x58a551` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x58a551` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x58a551` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x58a551` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x58a551` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x58a551` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x58a551` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x58a551` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x58a551` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58a551` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58a551` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58a551` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x58a556` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x58a556` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x58a556` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x58a556` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x58a556` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x58a556` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x58a556` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x58a556` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x58a556` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x58a556` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x58a556` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x58a556` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x58a55a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 373 | `0x58a55a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58a55a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58a55a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58a55a` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58a55a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58a55a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58a55a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58a55a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58a55a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58a55a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58a55a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58a55a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x58a562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x58a564` | **CBRANCH** | `` | `(ram, 0x58a5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x58a56a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 388 | `0x58a56a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58a56a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58a56a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58a56a` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58a56a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x58a56a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58a56a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58a56a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58a56a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58a56a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58a56a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58a56a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x58a56f` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 401 | `0x58a56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 402 | `0x58a56f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x58a578` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x58a57b` | **CBRANCH** | `` | `(ram, 0x58a594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x58a581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 406 | `0x58a581` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58a581` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58a581` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58a581` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58a581` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x58a581` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x58a581` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x58a581` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x58a581` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x58a581` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x58a581` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x58a581` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x58a586` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 419 | `0x58a586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x58a586` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x58a58f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x58a592` | **CBRANCH** | `` | `(ram, 0x58a5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x58a594` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x58a594` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x58a594` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x58a594` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x58a594` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x58a594` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x58a594` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x58a594` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x58a594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x58a594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x58a594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x58a594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x58a598` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 436 | `0x58a598` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58a598` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x58a598` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x58a598` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x58a598` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x58a598` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58a598` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x58a598` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58a598` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58a598` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58a598` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58a598` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x58a5a0` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 449 | `0x58a5a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x58a5a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 451 | `0x58a5a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x58a5a6` | **CBRANCH** | `` | `(ram, 0x58a5cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x58a5a8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x58a5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x58a5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x58a5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x58a5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x58a5aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 466 | `0x58a5aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x58a5aa` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58a5aa` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58a5aa` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58a5aa` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58a5aa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58a5aa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58a5aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58a5aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58a5aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58a5aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58a5aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x58a5af` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 479 | `0x58a5af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x58a5af` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 481 | `0x58a5af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x58a5b6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 483 | `0x58a5b9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 484 | `0x58a5b9` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 485 | `0x58a5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 486 | `0x58a5b9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x58a5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x58a5c6` | **CBRANCH** | `` | `(ram, 0x58a782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x58a5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x58a5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x58a5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x58a5cc` | **INT2FLOAT** | `(unique, 0x100003aa, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 501 | `0x58a5d8` | **FLOAT_MULT** | `(unique, 0x10000386, 4)` | `(unique, 0x100003aa, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x58a5ea` | **FLOAT_MULT** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000386, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x58a5ee` | **FLOAT_MULT** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000386, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x58a5f4` | **FLOAT_SUB** | `(unique, 0x1000039e, 4)` | `(unique, 0x1000038a, 4), (unique, 0x1000038e, 4)` | Floating-point subtraction |
| | | | | | |
| 505 | `0x58a5fa` | **INT2FLOAT** | `(unique, 0x100003c2, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 506 | `0x58a606` | **FLOAT_MULT** | `(unique, 0x100003b2, 4)` | `(unique, 0x100003c2, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x58a60c` | **FLOAT_MULT** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003b2, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 508 | `0x58a612` | **FLOAT_SUB** | `(unique, 0x100003ba, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003b6, 4)` | Floating-point subtraction |
| | | | | | |
| 509 | `0x58a61e` | **FLOAT_MULT** | `(unique, 0x10000392, 4)` | `(unique, 0x10000386, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 510 | `0x58a624` | **FLOAT_SUB** | `(unique, 0x10000396, 4)` | `(unique, 0x1000038a, 4), (unique, 0x10000392, 4)` | Floating-point subtraction |
| | | | | | |
| 511 | `0x58a630` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100003b2, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x58a636` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100003ba, 4)` | Floating-point addition |
| | | | | | |
| 513 | `0x58a63e` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xa, 4), (const, 0xa, 4), (co...` | Direct function call |
| 514 | `0x58a63e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58a63e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58a63e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58a63e` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58a63e` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x58a63e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x58a63e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x58a63e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003b2, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000039e, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001e4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000396, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x58a63e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ba, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x58a644` | **PTRSUB** | `(unique, 0x1000061a, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x58a644` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000061a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x58a649` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4)` | Direct function call |
| 533 | `0x58a649` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x58a649` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x58a649` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x58a649` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x58a649` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x58a649` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x58a649` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x58a649` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x58a649` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x58a652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 550 | `0x58a652` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x58a652` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x58a652` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x58a652` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x58a652` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x58a652` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x58a652` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x58a652` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58a652` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x58a65a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x58a65c` | **CBRANCH** | `` | `(ram, 0x58a676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x58a662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 569 | `0x58a662` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x58a662` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x58a662` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x58a662` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x58a662` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58a662` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x58a662` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58a662` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x58a662` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x58a667` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 586 | `0x58a667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x58a667` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x58a66d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 589 | `0x58a66f` | **CBRANCH** | `` | `(ram, 0x58a68c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x58a671` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 591 | `0x58a674` | **BRANCH** | `` | `(ram, 0x58a68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 592 | `0x58a678` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 593 | `0x58a678` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x58a678` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x58a678` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x58a678` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x58a678` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x58a678` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x58a678` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x58a678` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58a678` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x58a67d` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 610 | `0x58a67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x58a67d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x58a683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 613 | `0x58a685` | **CBRANCH** | `` | `(ram, 0x58a68c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x58a687` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 615 | `0x58a68a` | **BRANCH** | `` | `(ram, 0x58a68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 616 | `0x58a68c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 617 | `0x58a68c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x58a68c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x58a68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x58a68f` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 635 | `0x58a68f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x58a68f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x58a68f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x58a68f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x58a68f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x58a698` | **INT2FLOAT** | `(unique, 0x100003e6, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 655 | `0x58a69e` | **FLOAT_MULT** | `(unique, 0x100003de, 4)` | `(unique, 0x100003e6, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x58a6a6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 657 | `0x58a6a9` | **FLOAT_MULT** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003de, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 658 | `0x58a6b1` | **CBRANCH** | `` | `(ram, 0x58a6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x58a6b3` | **FLOAT_MULT** | `(unique, 0x100003ca, 4)` | `(unique, 0xa900, 4), (unique, 0x100003ea, 4)` | Floating-point multiplication |
| 660 | `0x58a6b3` | **COPY** | `(unique, 0x100003f2, 4)` | `(const, 0x3a89f874, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x58a6b9` | **BRANCH** | `` | `(ram, 0x58a6c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x58a6bb` | **COPY** | `(unique, 0x100003ee, 4)` | `(const, 0x3ba3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x58a6c1` | **MULTIEQUAL** | `(unique, 0x100003ea, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100003ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 664 | `0x58a6c6` | **FLOAT_MULT** | `(unique, 0x100003d2, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003d6, 4)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x58a6d0` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 666 | `0x58a6d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x58a6d0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 668 | `0x58a6d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x58a6d0` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x58a6d0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x58a6d0` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x58a6d0` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x58a6d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x58a6d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x58a6d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x58a6d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58a6d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x58a6d3` | **INT2FLOAT** | `(unique, 0x10000416, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 686 | `0x58a6de` | **FLOAT_MULT** | `(unique, 0x100003fa, 4)` | `(unique, 0x10000416, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 687 | `0x58a6ea` | **FLOAT_MULT** | `(unique, 0x100003fe, 4)` | `(unique, 0x100003fa, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 688 | `0x58a6f0` | **FLOAT_MULT** | `(unique, 0x10000402, 4)` | `(unique, 0x100003fa, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 689 | `0x58a6f6` | **FLOAT_SUB** | `(unique, 0x10000406, 4)` | `(unique, 0x100003fe, 4), (unique, 0x10000402, 4)` | Floating-point subtraction |
| | | | | | |
| 690 | `0x58a6fe` | **INT2FLOAT** | `(unique, 0x1000043e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 691 | `0x58a70a` | **FLOAT_MULT** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000043e, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 692 | `0x58a712` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(unique, 0x1000041e, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 693 | `0x58a71c` | **FLOAT_MULT** | `(unique, 0x10000426, 4)` | `(unique, 0x1000041e, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 694 | `0x58a723` | **FLOAT_SUB** | `(unique, 0x1000042a, 4)` | `(unique, 0x1000043e, 4), (unique, 0x10000426, 4)` | Floating-point subtraction |
| | | | | | |
| 695 | `0x58a725` | **FLOAT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x1000042a, 4), (unique, 0x10000422, 4)` | Floating-point addition |
| | | | | | |
| 696 | `0x58a72f` | **CALL** | `(unique, 0x100006b0, 10)` | `(ram, 0x404330, 8), (unique, 0x10000422, 4), (unique, 0x1...` | Direct function call |
| 697 | `0x58a72f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x58a72f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x58a72f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58a72f` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x58a72f` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58a72f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58a72f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58a72f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000422, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003fe, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000042e, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000406, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58a72f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58a72f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x58a734` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 715 | `0x58a734` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 716 | `0x58a745` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 717 | `0x58a757` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 718 | `0x58a765` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 719 | `0x58a765` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 720 | `0x58a76b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 721 | `0x58a76f` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0xc8, 4), (...` | Direct function call |
| 722 | `0x58a76f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x58a76f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x58a76f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x58a76f` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x58a76f` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58a76f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58a76f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58a76f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000024c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x58a76f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x58a775` | **PTRSUB** | `(unique, 0x10000622, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 739 | `0x58a775` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000622, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x58a77a` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4)` | Direct function call |
| 741 | `0x58a77a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x58a77a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x58a77a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x58a77a` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x58a77a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x58a77a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x58a77a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x58a77a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x58a77a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 757 | `0x58a782` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x58a782` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x58a782` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x58a782` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x58a782` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x58a782` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x58a782` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x58a782` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x58a782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x58a782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x58a782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x58a782` | **INT2FLOAT** | `(unique, 0x10000472, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 769 | `0x58a791` | **FLOAT_MULT** | `(unique, 0x10000446, 4)` | `(unique, 0x10000472, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 770 | `0x58a7a3` | **FLOAT_MULT** | `(unique, 0x1000044a, 4)` | `(unique, 0x10000446, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 771 | `0x58a7a7` | **FLOAT_MULT** | `(unique, 0x1000044e, 4)` | `(unique, 0x10000446, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 772 | `0x58a7ad` | **FLOAT_SUB** | `(unique, 0x10000466, 4)` | `(unique, 0x1000044a, 4), (unique, 0x1000044e, 4)` | Floating-point subtraction |
| | | | | | |
| 773 | `0x58a7b3` | **INT2FLOAT** | `(unique, 0x1000048a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 774 | `0x58a7bf` | **FLOAT_MULT** | `(unique, 0x1000047a, 4)` | `(unique, 0x1000048a, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |

---

[Next part →](pcode_2.md)