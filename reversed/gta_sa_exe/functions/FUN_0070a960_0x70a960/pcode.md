_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0070a960`

> **Function:** `FUN_0070a960` | **Entry:** `0x70a960` | **Total ops:** 5891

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
| `FUN_00707460` | `0x707460` | — | [method.md](../FUN_00707460_0x707460/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0070a7e0` | `0x70a7e0` | — | [method.md](../FUN_0070a7e0_0x70a7e0/method.md) | No |
| `FUN_0070a630` | `0x70a630` | — | [method.md](../FUN_0070a630_0x70a630/method.md) | No |
| `FUN_0070a470` | `0x70a470` | — | [method.md](../FUN_0070a470_0x70a470/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `FUN_006e8550` | `0x6e8550` | — | [method.md](../FUN_006e8550_0x6e8550/method.md) | No |
| `FUN_007077a0` | `0x7077a0` | — | [method.md](../FUN_007077a0_0x7077a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| char | char | — |
| byte * | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a97a` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70a980` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70a986` | **INT_ADD** | `(unique, 0x10000e86, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x70a986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x70a986` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x70a986` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70a986` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70a986` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70a986` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70a986` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70a986` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70a986` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70a986` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70a986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x70a993` | **INT_ADD** | `(unique, 0x10000e8a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 56 | `0x70a993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x70a993` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x70a993` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70a993` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70a993` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70a993` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x70a993` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70a993` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70a993` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70a993` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70a993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x70a9a0` | **INT_ADD** | `(unique, 0x10000e8e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 109 | `0x70a9a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x70a9a0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x70a9a0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70a9a0` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70a9a0` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70a9a0` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70a9a0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70a9a0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70a9a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70a9a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70a9a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x70a9ab` | **INT_ADD** | `(unique, 0x10000e92, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 162 | `0x70a9ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x70a9ab` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x70a9ab` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70a9ab` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70a9ab` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70a9ab` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70a9ab` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70a9ab` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x70a9ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x70a9ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x70a9ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x70a9b8` | **INT_ADD** | `(unique, 0x10000e96, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 215 | `0x70a9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x70a9b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 217 | `0x70a9b8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x70a9b8` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x70a9b8` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70a9b8` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70a9b8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70a9b8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70a9b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70a9b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x70a9c5` | **INT_ADD** | `(unique, 0x10000e9a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 268 | `0x70a9c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x70a9c5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 270 | `0x70a9c5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70a9c5` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x70a9c5` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x70a9c5` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x70a9c5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x70a9c5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x70a9c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70a9c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x70a9d0` | **INT_ADD** | `(unique, 0x10000e9e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 321 | `0x70a9d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x70a9d0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 323 | `0x70a9d0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70a9d0` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70a9d0` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70a9d0` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70a9d0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70a9d0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70a9d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x70a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x70a9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x70a9dd` | **INT_ADD** | `(unique, 0x10000ea2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 374 | `0x70a9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x70a9dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 376 | `0x70a9dd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x70a9dd` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x70a9dd` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x70a9dd` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x70a9dd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70a9dd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x70a9dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x70a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x70a9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x70a9e0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xc403dc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 427 | `0x70a9ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x70a9ec` | **CBRANCH** | `` | `(ram, 0x70a9fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x70a9ee` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc40462, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 430 | `0x70a9f3` | **COPY** | `(unique, 0x10000e42, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x70a9f5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 432 | `0x70a9f5` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 433 | `0x70a9f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 434 | `0x70a9f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x70a9f5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000e42, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x70a9f5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x70a9f5` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (ram, 0xc403dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x70a9f5` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x70a9f5` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x70a9f5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x70a9f5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x70a9f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x70a9f5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x70a9f8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x70a9fb` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 452 | `0x70a9fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x70a9fc` | **CBRANCH** | `` | `(ram, 0x70a9f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (ram, 0xc403dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x70a9fe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x70aa00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 462 | `0x70aa02` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x70aa06` | **CBRANCH** | `` | `(ram, 0x70b6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x70aa0c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x70aa10` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc5, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 466 | `0x70aa10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x70aa10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (ram, 0xc403dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x70aa10` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x70aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x70aa10` | **PTRSUB** | `(unique, 0x10000bc5, 4)` | `(const, 0x0, 4), (const, 0xc40462, 4)` | Pointer subtraction or struct field offset access |
| 519 | `0x70aa10` | **COPY** | `(unique, 0x10000e12, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x70aa16` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 521 | `0x70aa16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x70aa18` | **INT_ADD** | `(unique, 0x10000eaa, 4)` | `(unique, 0x10000ea6, 4), (register, 0x14, 4)` | Integer addition |
| 523 | `0x70aa18` | **PTRSUB** | `(unique, 0x10000b79, 4)` | `(const, 0x0, 4), (const, 0xc40454, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x70aa18` | **CAST** | `(unique, 0x10000ea6, 4)` | `(unique, 0x10000b79, 4)` | Type cast without changing bit representation |
| 525 | `0x70aa18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eaa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x70aa1e` | **CBRANCH** | `` | `(ram, 0x70ae5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x70aa2a` | **CALL** | `` | `(ram, 0x707460, 8)` | Direct function call |
| 528 | `0x70aa2a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x70aa2a` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x70aa2a` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x70aa2a` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x70aa2a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x70aa2a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x70aa2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x70aa2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x70aa2f` | **LOAD** | `(unique, 0x10000eae, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 579 | `0x70aa2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000eae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x70aa31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 581 | `0x70aa3c` | **INT_ADD** | `(unique, 0x10000eb2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 582 | `0x70aa3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x70aa3c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 584 | `0x70aa3c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x70aa3c` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x70aa3c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x70aa3c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x70aa3c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x70aa3c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x70aa3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x70aa3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x70aa3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x70aa3f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc403dc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 636 | `0x70aa4f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000eb6, 4), (unique, 0x10000eba, 4)` | Signed integer less-than (<) |
| 637 | `0x70aa4f` | **CBRANCH** | `` | `(ram, 0x70ae16, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 638 | `0x70aa4f` | **COPY** | `(unique, 0x10000e62, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 639 | `0x70aa4f` | **COPY** | `(unique, 0x10000e7a, 4)` | `(unique, 0x10000e12, 4)` | Direct copy/assignment of a value |
| 640 | `0x70aa4f` | **CAST** | `(unique, 0x10000eb6, 4)` | `(unique, 0x10000e12, 4)` | Type cast without changing bit representation |
| 641 | `0x70aa4f` | **CAST** | `(unique, 0x10000eba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x70aa60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8d, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 643 | `0x70aa60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 644 | `0x70aa60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000e5e, 4), (unique, 0x10000e62, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (ram, 0xc403dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x70aa60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000e76, 4), (unique, 0x10000e7a, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x70aa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x70aa60` | **PTRSUB** | `(unique, 0x10000b8d, 4)` | `(const, 0x0, 4), (const, 0xc4045e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 695 | `0x70aa63` | **INT_ADD** | `(unique, 0x10000ec2, 4)` | `(unique, 0x10000ebe, 4), (const, 0xa, 4)` | Integer addition |
| 696 | `0x70aa63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x70aa63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 698 | `0x70aa63` | **CAST** | `(unique, 0x10000ebe, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 699 | `0x70aa63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x70aa66` | **CBRANCH** | `` | `(ram, 0x70adf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 701 | `0x70aa66` | **COPY** | `(unique, 0x10000e4e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x70aa6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 703 | `0x70aa6e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 704 | `0x70aa6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x70aa70` | **CBRANCH** | `` | `(ram, 0x70adf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x70aa76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x70aa76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x70aa79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x70aa7c` | **FLOAT_ABS** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000ec6, 4)` | Floating-point absolute value |
| 710 | `0x70aa7c` | **CAST** | `(unique, 0x10000ec6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x70aa7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 712 | `0x70aa7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x70aa81` | **FLOAT_ABS** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000eca, 4)` | Floating-point absolute value |
| 714 | `0x70aa81` | **CAST** | `(unique, 0x10000eca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x70aa89` | **LOAD** | `(unique, 0x10000ece, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x70aa89` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ece, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x70aa8b` | **LOAD** | `(unique, 0x10000ed2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x70aa8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 719 | `0x70aa8b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ed2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x70aa8e` | **FLOAT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000023a, 4), (unique, 0x100001ea, 4)` | Floating-point addition |
| | | | | | |
| 721 | `0x70aa90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x70aa90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x70aa97` | **FLOAT_ABS** | `(unique, 0x10000246, 4)` | `(unique, 0x10000ed6, 4)` | Floating-point absolute value |
| 724 | `0x70aa97` | **CAST** | `(unique, 0x10000ed6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x70aa99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x70aa99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x70aa9c` | **FLOAT_ABS** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000eda, 4)` | Floating-point absolute value |
| 728 | `0x70aa9c` | **CAST** | `(unique, 0x10000eda, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x70aaa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x70aaa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 731 | `0x70aaa5` | **FLOAT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x1000029a, 4), (unique, 0x10000246, 4)` | Floating-point addition |
| | | | | | |
| 732 | `0x70aaaf` | **FLOAT_SUB** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (unique, 0x100001fe, 4)` | Floating-point subtraction |
| | | | | | |
| 733 | `0x70aac0` | **FLOAT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (unique, 0x100001fe, 4)` | Floating-point addition |
| | | | | | |
| 734 | `0x70aaca` | **FLOAT_SUB** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (unique, 0x1000025a, 4)` | Floating-point subtraction |
| | | | | | |
| 735 | `0x70aad4` | **FLOAT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (unique, 0x1000025a, 4)` | Floating-point addition |
| | | | | | |
| 736 | `0x70aae2` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(unique, 0x10000216, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 737 | `0x70aae8` | **FLOAT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002aa, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 738 | `0x70aaf2` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002ae, 4)` | P-code operation |
| | | | | | |
| 739 | `0x70aaf5` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 740 | `0x70aaf5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x70aaf5` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x70aaf5` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x70aaf5` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x70aaf5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x70aaf5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x70aaf5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000216, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000276, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000e72, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x70aaf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x70aaf5` | **COPY** | `(unique, 0x10000e72, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x70aafd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 792 | `0x70aafd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x70aafd` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x70aafd` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x70aafd` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x70aafd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x70aafd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x70aafd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x70aafd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x70ab04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 843 | `0x70ab04` | **CBRANCH** | `` | `(ram, 0x70ab23, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x70ab0d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002ae, 4)` | P-code operation |
| | | | | | |
| 845 | `0x70ab10` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 846 | `0x70ab10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x70ab10` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x70ab10` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x70ab10` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x70ab10` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x70ab10` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x70ab10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x70ab10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)