_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006ef673`

> **Function:** `FUN_006ef673` | **Entry:** `0x6ef673` | **Total ops:** 2645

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
| `FUN_006e6a10` | `0x6e6a10` | — | [method.md](../FUN_006e6a10_0x6e6a10/method.md) | No |
| `FUN_006e6870` | `0x6e6870` | — | [method.md](../FUN_006e6870_0x6e6870/method.md) | No |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006ee240` | `0x6ee240` | — | [method.md](../FUN_006ee240_0x6ee240/method.md) | No |
| `FUN_006ec5d0` | `0x6ec5d0` | — | [method.md](../FUN_006ec5d0_0x6ec5d0/method.md) | No |
| `FUN_006ed9a0` | `0x6ed9a0` | — | [method.md](../FUN_006ed9a0_0x6ed9a0/method.md) | No |
| `FUN_00734650` | `0x734650` | — | [method.md](../FUN_00734650_0x734650/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| short * | short | — |
| undefined1 | undefined1 | — |
| float * | float | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef67e` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ef684` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6ef68a` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x6ef68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6ef68a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6ef68a` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6ef68a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6ef68a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6ef68a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6ef68a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6ef68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6ef697` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 40 | `0x6ef697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6ef697` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ef697` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ef697` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6ef697` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6ef697` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ef697` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6ef697` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6ef697` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6ef697` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ef697` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ef697` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ef697` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ef697` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ef697` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ef697` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ef697` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6ef697` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6ef697` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ef697` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ef697` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6ef697` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6ef697` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ef697` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6ef697` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6ef697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6ef6a3` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 77 | `0x6ef6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x6ef6a3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6ef6a3` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6ef6a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6ef6a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6ef6b0` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 114 | `0x6ef6b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6ef6b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 116 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6ef6b0` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6ef6b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6ef6b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6ef6bc` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 151 | `0x6ef6bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6ef6bc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 153 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6ef6bc` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6ef6bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6ef6bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6ef6c8` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 188 | `0x6ef6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x6ef6c8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6ef6c8` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6ef6c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6ef6c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6ef6d3` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x6ef6d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc215ec, 4)` | Signed integer less-than (<) |
| 226 | `0x6ef6d7` | **CBRANCH** | `` | `(ram, 0x6ef877, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x6ef6e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 228 | `0x6ef6e0` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x10000734, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x6ef6e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6ef6e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6ef6e0` | **PTRSUB** | `(unique, 0x1000057c, 4)` | `(const, 0x0, 4), (const, 0xc21560, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x6ef6e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057c, 4), (register, 0x14, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 265 | `0x6ef6e0` | **CAST** | `(unique, 0x10000734, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6ef6e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 267 | `0x6ef6e8` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000736, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x6ef6e8` | **PTRSUB** | `(unique, 0x10000574, 4)` | `(const, 0x0, 4), (const, 0xc214d0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x6ef6e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000574, 4), (register, 0x14, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 270 | `0x6ef6e8` | **CAST** | `(unique, 0x10000736, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6ef6f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x6ef6ff` | **INT2FLOAT** | `(unique, 0x10000435, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 273 | `0x6ef703` | **FLOAT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000435, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x6ef709` | **FLOAT_MULT** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x6ef70f` | **FLOAT_SUB** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 276 | `0x6ef715` | **INT2FLOAT** | `(unique, 0x1000013f, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 277 | `0x6ef719` | **FLOAT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000013f, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x6ef71f` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x6ef725` | **FLOAT_SUB** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012f, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x6ef72f` | **CBRANCH** | `` | `(ram, 0x6ef736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x6ef731` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 282 | `0x6ef731` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6ef734` | **BRANCH** | `` | `(ram, 0x6ef73b, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x6ef736` | **PTRSUB** | `(unique, 0x10000738, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x6ef736` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6ef73b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 287 | `0x6ef73b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6ef73b` | **FLOAT_SUB** | `(unique, 0x10000405, 4)` | `(unique, 0xa900, 4), (unique, 0x10000401, 4)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x6ef742` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6ef742` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6ef745` | **FLOAT_SUB** | `(unique, 0x1000041d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000133, 4)` | Floating-point subtraction |
| | | | | | |
| 292 | `0x6ef74b` | **FLOAT_MULT** | `(unique, 0x10000419, 4)` | `(unique, 0x1000041d, 4), (unique, 0x1000041d, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x6ef74f` | **FLOAT_MULT** | `(unique, 0x10000409, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000405, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x6ef751` | **FLOAT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (unique, 0x10000419, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x6ef753` | **FLOAT_SQRT** | `(unique, 0x10000411, 4)` | `(unique, 0x1000040d, 4)` | Floating-point square root |
| | | | | | |
| 296 | `0x6ef759` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8d3934, 4), (unique, 0x10000411, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 297 | `0x6ef76a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 298 | `0x6ef76c` | **COPY** | `(unique, 0x10000550, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x6ef770` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x6ef778` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x6ef780` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x6ef788` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x6ef790` | **CBRANCH** | `` | `(ram, 0x6ef7f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x6ef792` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 305 | `0x6ef794` | **CBRANCH** | `` | `(ram, 0x6ef7f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6ef799` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 307 | `0x6ef799` | **CBRANCH** | `` | `(ram, 0x6ef7f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x6ef79e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 309 | `0x6ef79e` | **CBRANCH** | `` | `(ram, 0x6ef7f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6ef7a0` | **COPY** | `(unique, 0x1000043e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x6ef7a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x6ef7a4` | **COPY** | `(unique, 0x10000552, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x6ef7a8` | **CBRANCH** | `` | `(ram, 0x6ef7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x6ef7aa` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x6ef7b2` | **BRANCH** | `` | `(ram, 0x6ef7c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x6ef7b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x6ef7b7` | **CBRANCH** | `` | `(ram, 0x6ef7cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x6ef7b9` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x3f75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x6ef7c1` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x6ef7c9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6ef7c9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6ef7c9` | **COPY** | `(unique, 0x1000043f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x6ef7cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x6ef7cb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6ef7cb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6ef7cb` | **MULTIEQUAL** | `(unique, 0x1000043c, 1)` | `(unique, 0x1000043f, 1), (unique, 0x1000043e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x6ef7cd` | **CBRANCH** | `` | `(ram, 0x6ef7d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6ef7cf` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x6ef7d7` | **BRANCH** | `` | `(ram, 0x6ef7ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x6ef7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x6ef7dc` | **CBRANCH** | `` | `(ram, 0x6ef7f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x6ef7de` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x3f75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x6ef7e6` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x6ef7ee` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6ef7ee` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6ef7ee` | **COPY** | `(unique, 0x10000553, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x6ef7f3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6ef7f3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6ef7f3` | **MULTIEQUAL** | `(unique, 0x10000551, 1)` | `(unique, 0x10000553, 1), (unique, 0x10000552, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x6ef7f5` | **CBRANCH** | `` | `(ram, 0x6ef82a, 1), (unique, 0x1000043c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x6ef7f7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6ef7f7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6ef7f7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6ef7f7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6ef7f7` | **MULTIEQUAL** | `(unique, 0x1000054f, 1)` | `(unique, 0x10000550, 1), (unique, 0x10000550, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x6ef801` | **CBRANCH** | `` | `(ram, 0x6ef816, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6ef80f` | **CALL** | `` | `(ram, 0x6e6a10, 8), (register, 0x18, 4), (register, 0x1c,...` | Direct function call |
| 348 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6ef80f` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6ef80f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6ef80f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6ef80f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6ef80f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x6ef814` | **BRANCH** | `` | `(ram, 0x6ef827, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x6ef822` | **CALL** | `` | `(ram, 0x6e6870, 8), (register, 0x18, 4), (register, 0x1c,...` | Direct function call |
| 383 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6ef822` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6ef822` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6ef822` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6ef822` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6ef822` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6ef822` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6ef822` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6ef822` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6ef822` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6ef822` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6ef822` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6ef822` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6ef822` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6ef822` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6ef822` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6ef822` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6ef822` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6ef822` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6ef822` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6ef822` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6ef822` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6ef822` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6ef822` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6ef82a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6ef82a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6ef82a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6ef82a` | **MULTIEQUAL** | `(unique, 0x1000054e, 1)` | `(unique, 0x10000551, 1), (unique, 0x1000054f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x6ef82e` | **CBRANCH** | `` | `(ram, 0x6ef869, 1), (unique, 0x1000054e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x6ef834` | **CBRANCH** | `` | `(ram, 0x6ef84f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6ef848` | **CALL** | `` | `(ram, 0x6e6a10, 8), (register, 0x18, 4), (register, 0x1c,...` | Direct function call |
| 455 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6ef848` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6ef848` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6ef848` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6ef848` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6ef848` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6ef848` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6ef848` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6ef848` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6ef848` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6ef848` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6ef848` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6ef848` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6ef848` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6ef848` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6ef848` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6ef848` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6ef848` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6ef848` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6ef848` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6ef848` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6ef848` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6ef848` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6ef848` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x6ef84d` | **BRANCH** | `` | `(ram, 0x6ef866, 1)` | Unconditional jump to target address |
| | | | | | |
| 489 | `0x6ef861` | **CALL** | `` | `(ram, 0x6e6870, 8), (register, 0x18, 4), (register, 0x1c,...` | Direct function call |
| 490 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6ef861` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6ef861` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6ef861` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6ef861` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6ef861` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6ef861` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6ef861` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6ef861` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6ef861` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6ef861` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6ef861` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6ef861` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6ef861` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6ef861` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6ef861` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6ef861` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6ef861` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6ef861` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6ef861` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6ef861` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6ef861` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6ef861` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6ef861` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6ef869` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 556 | `0x6ef86e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 557 | `0x6ef871` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xc215ec, 4)` | Signed integer less-than (<) |
| 558 | `0x6ef871` | **CBRANCH** | `` | `(ram, 0x6ef6e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x6ef877` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 560 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6ef877` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x6ef87d` | **CBRANCH** | `` | `(ram, 0x6ef8b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x6ef87f` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 595 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6ef87f` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6ef87f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6ef87f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6ef87f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6ef87f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x6ef892` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000638, 4), (ram, 0xc4b9...` | Direct function call |
| 629 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6ef892` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6ef892` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6ef892` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6ef892` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6ef892` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6ef892` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6ef892` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6ef892` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6ef892` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6ef892` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6ef892` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6ef892` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6ef892` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6ef892` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6ef892` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6ef892` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6ef892` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6ef892` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6ef892` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6ef892` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6ef892` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6ef892` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6ef892` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6ef892` | **PTRSUB** | `(unique, 0x10000638, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 663 | `0x6ef89a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 664 | `0x6ef89c` | **CBRANCH** | `` | `(ram, 0x6ef8b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x6ef8ac` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000630,...` | Direct function call |
| 666 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6ef8ac` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6ef8ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6ef8ac` | **PTRSUB** | `(unique, 0x10000630, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 700 | `0x6ef8b4` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 701 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6ef8b4` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6ef8b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x6ef8b9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x6ef8c2` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x6ef8c8` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x6ef8ce` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 768 | `0x6ef8ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x6ef8ce` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 770 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6ef8ce` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6ef8ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6ef8ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x6ef8df` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 805 | `0x6ef8df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x6ef8df` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (ram, 0x8d3930, 4)` | Indirect (virtual/computed) function call |
| 807 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6ef8df` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6ef8df` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6ef8df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6ef8df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6ef8df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6ef8df` | **COPY** | `(unique, 0x1000070c, 4)` | `(ram, 0x8d3928, 4)` | Direct copy/assignment of a value |
| 841 | `0x6ef8df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x6ef8e8` | **FLOAT_MULT** | `(unique, 0x10000448, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xc22890, 4)` | Floating-point multiplication |
| | | | | | |
| 843 | `0x6ef8f1` | **FLOAT_MULT** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000448, 4), (ram, 0x8d392c, 4)` | Floating-point multiplication |
| | | | | | |
| 844 | `0x6ef8fd` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x1000044c, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 845 | `0x6ef8ff` | **FLOAT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x10000450, 4), (ram, 0x8d3824, 4)` | Floating-point addition |
| | | | | | |
| 846 | `0x6ef911` | **FLOAT_MULT** | `(unique, 0x1000047c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xc22894, 4)` | Floating-point multiplication |
| | | | | | |
| 847 | `0x6ef917` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(unique, 0x1000047c, 4), (ram, 0x8d392c, 4)` | Floating-point multiplication |
| | | | | | |
| 848 | `0x6ef923` | **FLOAT_MULT** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 849 | `0x6ef925` | **FLOAT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x10000484, 4), (ram, 0x8d3828, 4)` | Floating-point addition |

---

[Next part →](pcode_2.md)