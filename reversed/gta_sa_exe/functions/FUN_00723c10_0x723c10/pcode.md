_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00723c10`

> **Function:** `FUN_00723c10` | **Entry:** `0x723c10` | **Total ops:** 1319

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
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723c28` | **COPY** | `(stack, 0xfffffffffffffeee, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x723c2d` | **COPY** | `(stack, 0xfffffffffffffef4, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x723c3b` | **COPY** | `(stack, 0xfffffffffffffee0, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x723c42` | **COPY** | `(stack, 0xfffffffffffffee2, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x723c47` | **COPY** | `(stack, 0xfffffffffffffee4, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x723c4c` | **COPY** | `(stack, 0xfffffffffffffee6, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x723c51` | **COPY** | `(stack, 0xfffffffffffffee8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x723c58` | **COPY** | `(stack, 0xfffffffffffffeea, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x723c5d` | **COPY** | `(stack, 0xfffffffffffffeec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x723c64` | **COPY** | `(stack, 0xfffffffffffffef0, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x723c69` | **COPY** | `(stack, 0xfffffffffffffef2, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x723c6e` | **COPY** | `(stack, 0xfffffffffffffef6, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x723c75` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x723c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x723c75` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x723c75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x723c75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x723c75` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x723c75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x723c75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x723c75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x723c82` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 73 | `0x723c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x723c82` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x723c82` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x723c82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x723c82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x723c82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x723c82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x723c82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x723c8f` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 133 | `0x723c8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x723c8f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x723c8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x723c8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x723c8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x723c8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x723c8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x723c8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x723c9a` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 193 | `0x723c9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x723c9a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 195 | `0x723c9a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x723c9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x723c9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x723c9a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x723c9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x723c9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x723ca6` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 253 | `0x723ca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x723ca6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 255 | `0x723ca6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x723ca6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x723ca6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x723ca6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x723ca6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x723ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x723cb2` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 313 | `0x723cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x723cb2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 315 | `0x723cb2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x723cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x723cb2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x723cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x723cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x723cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x723cb8` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(const, 0x0, 4), (const, 0xc7c750, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x723cb8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x723cc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002ee, 4)` | Load value from memory address |
| 375 | `0x723cc2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x723cc2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x723cc2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x723cc2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x723cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x723cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x723cc2` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x723cc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x723cc7` | **CBRANCH** | `` | `(ram, 0x723f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x723cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x723cd4` | **CBRANCH** | `` | `(ram, 0x723cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x723cd6` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 439 | `0x723cd6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x723cd9` | **BRANCH** | `` | `(ram, 0x723ce0, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x723cdb` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 442 | `0x723cdb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x723ce0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 444 | `0x723ce0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x723ce6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x723ce6` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 447 | `0x723ce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x723ce9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x723ce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x723cec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x723cec` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 452 | `0x723cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x723cef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x723cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x723cf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 456 | `0x723cf2` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 457 | `0x723d00` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 458 | `0x723d00` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x723d00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x723d00` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100000e6, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100000d2, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100000b6, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x723d00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x723d00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x723d05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x723d05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x723d0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x723d0c` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 518 | `0x723d0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x723d13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x723d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x723d16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x723d16` | **FLOAT_SUB** | `(unique, 0x10000102, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 523 | `0x723d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x723d1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x723d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 526 | `0x723d20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 527 | `0x723d20` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 528 | `0x723d26` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x723d2e` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000102, 4)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x723d32` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000112, 4)` | Floating-point addition |
| | | | | | |
| 531 | `0x723d38` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f6, 4)` | Floating-point multiplication |
| | | | | | |
| 532 | `0x723d3c` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000132, 4), (unique, 0x1000011a, 4)` | Floating-point addition |
| | | | | | |
| 533 | `0x723d3e` | **FLOAT_SQRT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000126, 4)` | Floating-point square root |
| | | | | | |
| 534 | `0x723d44` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 535 | `0x723d44` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x723d44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x723d44` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x100000f6, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000102, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x1000010e, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x1000012e, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x723d44` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x723d44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x723d49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 592 | `0x723d4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x723d53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x723d58` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 595 | `0x723d58` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x723d58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x723d58` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x723d58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x723d58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x723d64` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 652 | `0x723d64` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x723d64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x723d64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x723d64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x723d64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x723d95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fa, 4)` | Load value from memory address |
| 709 | `0x723d95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 710 | `0x723d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 711 | `0x723d95` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x723d9d` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0xffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x723da4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0xffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x723dab` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x723dbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 716 | `0x723dbe` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x723dbe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x723dbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x723dbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee2, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 2)` | `(stack, 0xfffffffffffffee6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 2)` | `(stack, 0xfffffffffffffeea, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 2)` | `(stack, 0xfffffffffffffeee, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 2)` | `(stack, 0xfffffffffffffef6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x723dbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x723dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x723dc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x723dc5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 775 | `0x723dc5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 776 | `0x723dc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 777 | `0x723dcb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff04, 4)` | P-code operation |
| | | | | | |
| 778 | `0x723dcf` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 779 | `0x723dd2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff80, 4)` | Bitwise OR |
| | | | | | |
| 780 | `0x723dd4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 781 | `0x723ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x723ddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x723de0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 784 | `0x723de7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 785 | `0x723deb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x723df2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff08, 4)` | P-code operation |
| | | | | | |
| 787 | `0x723dfd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 788 | `0x723dff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 789 | `0x723e03` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff0c, 4)` | P-code operation |
| 790 | `0x723e03` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 791 | `0x723e07` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffeb4, 4)` | P-code operation |
| | | | | | |
| 792 | `0x723e0b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffec0, 4)` | P-code operation |
| 793 | `0x723e0b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 794 | `0x723e0f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffeb8, 4)` | P-code operation |
| | | | | | |
| 795 | `0x723e13` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffec0, 4)` | P-code operation |
| 796 | `0x723e13` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 797 | `0x723e1b` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 798 | `0x723e25` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 799 | `0x723e27` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 800 | `0x723e2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 801 | `0x723e2d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000176, 4)` | P-code operation |
| | | | | | |
| 802 | `0x723e31` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 803 | `0x723e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x723e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x723e36` | **FLOAT_SUB** | `(unique, 0x10000182, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 806 | `0x723e42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x723e42` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 808 | `0x723e42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x723e4c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 810 | `0x723e4e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 811 | `0x723e52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x723e52` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 813 | `0x723e52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 814 | `0x723e59` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 815 | `0x723e66` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 816 | `0x723e71` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000182, 4)` | Floating-point addition |
| | | | | | |
| 817 | `0x723e80` | **FLOAT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 818 | `0x723e8d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 819 | `0x723e8f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 820 | `0x723e9a` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(unique, 0x10000182, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 821 | `0x723ea9` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 822 | `0x723eb4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 823 | `0x723eb6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 824 | `0x723ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x723ec1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x723ec4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 827 | `0x723ec4` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 828 | `0x723ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 829 | `0x723ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 830 | `0x723ec7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 831 | `0x723ed5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 832 | `0x723ee2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 833 | `0x723ee2` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 834 | `0x723ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x723efd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x723efd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 837 | `0x723efd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 838 | `0x723efd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 839 | `0x723f00` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 840 | `0x723f07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x723f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x723f0a` | **FLOAT_SUB** | `(unique, 0x100001e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 843 | `0x723f15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x723f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 845 | `0x723f18` | **FLOAT_SUB** | `(unique, 0x100001f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 846 | `0x723f23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x723f23` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 848 | `0x723f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 849 | `0x723f26` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 850 | `0x723f28` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |

---

[Next part →](pcode_2.md)