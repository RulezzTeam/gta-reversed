_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00728da0`

> **Function:** `FUN_00728da0` | **Entry:** `0x728da0` | **Total ops:** 3392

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
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00502f20` | `0x502f20` | — | [method.md](../FUN_00502f20_0x502f20/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_00502f50` | `0x502f50` | — | [method.md](../FUN_00502f50_0x502f50/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728db9` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x728db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x728db9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x728db9` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x728db9` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x728db9` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x728db9` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x728db9` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x728db9` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x728db9` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x728db9` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x728db9` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x728db9` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x728db9` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x728db9` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x728db9` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x728db9` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x728db9` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x728db9` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x728db9` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x728db9` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x728db9` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x728db9` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x728db9` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x728db9` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x728db9` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x728db9` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x728db9` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x728db9` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x728db9` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x728db9` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x728db9` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x728db9` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x728db9` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x728db9` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x728db9` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x728db9` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x728db9` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x728db9` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x728db9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000063c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x728db9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x728db9` | **COPY** | `(unique, 0x1000063c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 72 | `0x728db9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x728dc6` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 74 | `0x728dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x728dc6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 76 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x728dc6` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x728dc6` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x728dc6` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x728dc6` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x728dc6` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x728dc6` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x728dc6` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x728dc6` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x728dc6` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x728dc6` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x728dc6` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x728dc6` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x728dc6` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x728dc6` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x728dc6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x728dc6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x728dc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x728dd3` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 146 | `0x728dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x728dd3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 148 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x728dd3` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x728dd3` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x728dd3` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x728dd3` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x728dd3` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x728dd3` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x728dd3` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x728dd3` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x728dd3` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x728dd3` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x728dd3` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x728dd3` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x728dd3` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x728dd3` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x728dd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x728dd3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x728dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x728ddf` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 218 | `0x728ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x728ddf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 220 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x728ddf` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x728ddf` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x728ddf` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x728ddf` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x728ddf` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x728ddf` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x728ddf` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x728ddf` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x728ddf` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x728ddf` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x728ddf` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x728ddf` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x728ddf` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x728ddf` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x728ddf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x728ddf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x728ddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x728dec` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 290 | `0x728dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x728dec` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 292 | `0x728dec` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x728dec` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x728dec` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x728dec` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x728dec` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x728dec` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x728dec` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x728dec` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x728dec` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x728dec` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x728dec` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x728dec` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x728dec` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x728dec` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x728dec` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x728dec` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x728dec` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x728dec` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x728dec` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x728dec` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x728dec` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x728dec` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x728dec` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x728dec` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x728dec` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x728dec` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x728dec` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x728dec` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x728dec` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x728dec` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x728dec` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x728dec` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x728dec` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x728dec` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x728dec` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x728dec` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x728dec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x728dec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x728dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x728df9` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 362 | `0x728df9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x728df9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 364 | `0x728df9` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x728df9` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x728df9` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x728df9` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x728df9` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x728df9` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x728df9` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x728df9` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x728df9` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x728df9` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x728df9` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x728df9` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x728df9` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x728df9` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x728df9` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x728df9` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x728df9` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x728df9` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x728df9` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x728df9` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x728df9` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x728df9` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x728df9` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x728df9` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x728df9` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x728df9` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x728df9` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x728df9` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x728df9` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x728df9` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x728df9` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x728df9` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x728df9` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x728df9` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x728df9` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x728df9` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x728df9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x728df9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x728df9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x728e05` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 434 | `0x728e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x728e05` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 436 | `0x728e05` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x728e05` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x728e05` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x728e05` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x728e05` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x728e05` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x728e05` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x728e05` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x728e05` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x728e05` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x728e05` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x728e05` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x728e05` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x728e05` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x728e05` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x728e05` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x728e05` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x728e05` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x728e05` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x728e05` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x728e05` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x728e05` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x728e05` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x728e05` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x728e05` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x728e05` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x728e05` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x728e05` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x728e05` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x728e05` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x728e05` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x728e05` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x728e05` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x728e05` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x728e05` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x728e05` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x728e05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x728e05` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x728e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x728e12` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 506 | `0x728e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x728e12` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 508 | `0x728e12` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x728e12` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x728e12` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x728e12` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x728e12` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x728e12` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x728e12` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x728e12` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x728e12` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x728e12` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x728e12` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x728e12` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x728e12` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x728e12` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x728e12` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x728e12` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x728e12` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x728e12` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x728e12` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x728e12` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x728e12` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x728e12` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x728e12` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x728e12` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x728e12` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x728e12` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x728e12` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x728e12` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x728e12` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x728e12` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x728e12` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x728e12` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x728e12` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x728e12` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x728e12` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x728e12` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x728e12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x728e12` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x728e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x728e22` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 578 | `0x728e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x728e22` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 580 | `0x728e22` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x728e22` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x728e22` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x728e22` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x728e22` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x728e22` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x728e22` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x728e22` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x728e22` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x728e22` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x728e22` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x728e22` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x728e22` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x728e22` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x728e22` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x728e22` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x728e22` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x728e22` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x728e22` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x728e22` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x728e22` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x728e22` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x728e22` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x728e22` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x728e22` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x728e22` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x728e22` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x728e22` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x728e22` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x728e22` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x728e22` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x728e22` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x728e22` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x728e22` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x728e22` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x728e22` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x728e22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x728e22` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x728e22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x728e28` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 650 | `0x728e28` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x728e28` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x728e28` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x728e28` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x728e28` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x728e28` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x728e28` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x728e28` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x728e28` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x728e28` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x728e28` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x728e28` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x728e28` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x728e28` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x728e28` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x728e28` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x728e28` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x728e28` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x728e28` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x728e28` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x728e28` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x728e28` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x728e28` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x728e28` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x728e28` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x728e28` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x728e28` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x728e28` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x728e28` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x728e28` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x728e28` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x728e28` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x728e28` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x728e28` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x728e28` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x728e28` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x728e28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x728e28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x728e2d` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 719 | `0x728e2d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x728e2d` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 721 | `0x728e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x728e31` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8000001f, 4)` | Bitwise AND |
| 723 | `0x728e31` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000068c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 724 | `0x728e31` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x728e37` | **CBRANCH** | `` | `(ram, 0x728e3e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x728e39` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 727 | `0x728e3a` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 728 | `0x728e3d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 729 | `0x728e3e` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 730 | `0x728e3e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 731 | `0x728e41` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 732 | `0x728e41` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 733 | `0x728e48` | **CBRANCH** | `` | `(ram, 0x728e51, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x728e4a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 735 | `0x728e51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 736 | `0x728e57` | **COPY** | `(unique, 0x100005d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x728e5c` | **COPY** | `(unique, 0x100005d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x728e61` | **CALL** | `` | `(ram, 0x502f20, 8)` | Direct function call |
| 739 | `0x728e61` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x728e61` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x728e61` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x728e61` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x728e61` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x728e61` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x728e61` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x728e61` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x728e61` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x728e61` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x728e61` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x728e61` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x728e61` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x728e61` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x728e61` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x728e61` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x728e61` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x728e61` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x728e61` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x728e61` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x728e61` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x728e61` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x728e61` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x728e61` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x728e61` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x728e61` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x728e61` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x728e61` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x728e61` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x728e61` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x728e61` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x728e61` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x728e61` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x728e61` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x728e61` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x728e61` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x728e61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x728e61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 807 | `0x728e66` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x728e6e` | **COPY** | `(unique, 0x1000062c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 809 | `0x728e6e` | **COPY** | `(unique, 0x10000634, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x728e70` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x728e70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000062c, 4), (unique, 0x10000630, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (ram, 0xc80550, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (ram, 0xc80554, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (ram, 0xc80558, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (ram, 0xc80574, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (ram, 0xc80578, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (ram, 0xc8057c, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (ram, 0xc80598, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (ram, 0xc8059c, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (ram, 0xc805a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (ram, 0xc805bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (ram, 0xc805c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (ram, 0xc805c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (ram, 0xc805e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (ram, 0xc805e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (ram, 0xc805e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (ram, 0xc80604, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (ram, 0xc80608, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (ram, 0xc8060c, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (ram, 0xc80628, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (ram, 0xc8062c, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (ram, 0xc80630, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (ram, 0xc8064c, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (ram, 0xc80650, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (ram, 0xc80654, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (ram, 0xc80670, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (ram, 0xc80674, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (ram, 0xc80678, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (ram, 0xc80694, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (ram, 0xc80698, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (ram, 0xc8069c, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (ram, 0xc806b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (ram, 0xc806bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (ram, 0xc806c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (ram, 0xc806dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (ram, 0xc806e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (ram, 0xc806e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x728e70` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000634, 4), (unique, 0x10000638, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x728e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x728e70` | **MULTIEQUAL** | `(unique, 0x100005cb, 1)` | `(unique, 0x100005d0, 1), (unique, 0x100005cf, 1)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x728e70` | **MULTIEQUAL** | `(unique, 0x100005d1, 1)` | `(unique, 0x100005d7, 1), (unique, 0x100005d6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 884 | `0x728e76` | **CBRANCH** | `` | `(ram, 0x7295a3, 1), (unique, 0x100005cb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x728e7c` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 886 | `0x728e7c` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 887 | `0x728e7f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 888 | `0x728e7f` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| 889 | `0x728e7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 890 | `0x728e7f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x728e86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 892 | `0x728e88` | **CBRANCH** | `` | `(ram, 0x72957b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 893 | `0x728e88` | **COPY** | `(unique, 0x10000618, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 894 | `0x728e8e` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 895 | `0x728e8e` | **SUBPIECE** | `(register, 0x18, 2)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 896 | `0x728e91` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x30c, 4)` | Integer addition |
| 897 | `0x728e91` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| 898 | `0x728e91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 899 | `0x728e91` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x728e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 901 | `0x728e9a` | **CBRANCH** | `` | `(ram, 0x72957b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 902 | `0x728e9a` | **COPY** | `(unique, 0x1000061c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 903 | `0x728ea6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 904 | `0x728ea6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 905 | `0x728ea9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 906 | `0x728ea9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 907 | `0x728eac` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 908 | `0x728eac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 909 | `0x728eac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x728eaf` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 911 | `0x728eaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x728eb2` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |

---

[Next part →](pcode_2.md)