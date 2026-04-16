# P-code Listing: `FUN_006f0712`

> **Function:** `FUN_006f0712` | **Entry:** `0x6f0712` | **Total ops:** 508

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
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f071a` | **COPY** | `(ram, 0xc27914, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f0724` | **COPY** | `(ram, 0xc27918, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f072e` | **COPY** | `(ram, 0xc27938, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6f0738` | **COPY** | `(ram, 0xc2793c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6f0742` | **COPY** | `(ram, 0xc2795c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f074c` | **COPY** | `(ram, 0xc27960, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6f0756` | **COPY** | `(ram, 0xc27980, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6f0760` | **COPY** | `(ram, 0xc27984, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6f076a` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x6f076a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6f076a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x6f076a` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f076a` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f076a` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f076a` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6f076a` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6f076a` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f076a` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f076a` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f076a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f076a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6f0777` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x6f0777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6f0777` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x6f0777` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f0777` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f0777` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6f0777` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6f0777` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6f0777` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6f0777` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6f0777` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6f0777` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6f0777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6f0784` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x6f0784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6f0784` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x6f0784` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f0784` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f0784` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6f0784` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f0784` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6f0784` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6f0784` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6f0784` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f0784` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f0784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6f0790` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 87 | `0x6f0790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6f0790` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x6f0790` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6f0790` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f0790` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6f0790` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f0790` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6f0790` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6f0790` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6f0790` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6f0790` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6f0790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6f079d` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 113 | `0x6f079d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6f079d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x6f079d` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6f079d` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6f079d` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6f079d` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6f079d` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6f079d` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6f079d` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6f079d` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6f079d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6f079d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6f07a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x6f07aa` | **CBRANCH** | `` | `(ram, 0x6f07e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x6f07af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x6f07b4` | **CALL** | `` | `(ram, 0x59ad70, 8), (unique, 0x7600, 4)` | Direct function call |
| 142 | `0x6f07b4` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6f07b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x6f07bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x6f07c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000117, 4), (const, 0x4,...` | Direct function call |
| 166 | `0x6f07c7` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f07c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6f07c7` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xc278f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x6f07cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x6f07d1` | **CBRANCH** | `` | `(ram, 0x6f07e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6f07dc` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000011f,...` | Direct function call |
| 192 | `0x6f07dc` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6f07dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6f07dc` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0xc27988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x6f07e4` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 216 | `0x6f07e4` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6f07e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x6f07e9` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 239 | `0x6f07e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x6f07e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d8, 2)` | Integer equality comparison (==) |
| 241 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (ram, 0xc278f8, 4), (ram, 0xc278f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (ram, 0xc278fc, 4), (ram, 0xc278fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (ram, 0xc27900, 4), (ram, 0xc27900, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (ram, 0xc27914, 4), (ram, 0xc27914, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (ram, 0xc27918, 4), (ram, 0xc27918, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (ram, 0xc2791c, 4), (ram, 0xc2791c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (ram, 0xc27920, 4), (ram, 0xc27920, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (ram, 0xc27924, 4), (ram, 0xc27924, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (ram, 0xc27938, 4), (ram, 0xc27938, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (ram, 0xc2793c, 4), (ram, 0xc2793c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (ram, 0xc27940, 4), (ram, 0xc27940, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (ram, 0xc27944, 4), (ram, 0xc27944, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (ram, 0xc27948, 4), (ram, 0xc27948, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (ram, 0xc2795c, 4), (ram, 0xc2795c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (ram, 0xc27960, 4), (ram, 0xc27960, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (ram, 0xc27964, 4), (ram, 0xc27964, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (ram, 0xc27968, 4), (ram, 0xc27968, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (ram, 0xc2796c, 4), (ram, 0xc2796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (ram, 0xc27980, 4), (ram, 0xc27980, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (ram, 0xc27984, 4), (ram, 0xc27984, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6f07e9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6f07e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6f07ef` | **CBRANCH** | `` | `(ram, 0x6f0903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x6f07fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x6f07fc` | **COPY** | `(ram, 0xc278f8, 4)` | `(const, 0xbf8b22d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x6f0806` | **COPY** | `(ram, 0xc278fc, 4)` | `(const, 0x3f54bc6a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x6f0810` | **COPY** | `(ram, 0xc27900, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x6f081a` | **COPY** | `(ram, 0xc2791c, 4)` | `(const, 0x3f8b22d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x6f0824` | **COPY** | `(ram, 0xc27920, 4)` | `(const, 0x3f54bc6a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x6f082e` | **COPY** | `(ram, 0xc27924, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6f0838` | **COPY** | `(ram, 0xc27940, 4)` | `(const, 0xbf8c6a7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x6f0842` | **COPY** | `(ram, 0xc27944, 4)` | `(const, 0xc03e872b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x6f084c` | **COPY** | `(ram, 0xc27948, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x6f0856` | **COPY** | `(ram, 0xc27964, 4)` | `(const, 0x3f8c6a7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x6f0860` | **COPY** | `(ram, 0xc27968, 4)` | `(const, 0xc03e872b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x6f086a` | **COPY** | `(ram, 0xc2796c, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x6f0874` | **COPY** | `(ram, 0xc27914, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x6f087e` | **COPY** | `(ram, 0xc27918, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x6f0888` | **COPY** | `(ram, 0xc27938, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x6f0892` | **COPY** | `(ram, 0xc2793c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x6f089c` | **COPY** | `(ram, 0xc2795c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x6f08a6` | **COPY** | `(ram, 0xc27960, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x6f08b0` | **COPY** | `(ram, 0xc27980, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x6f08ba` | **COPY** | `(ram, 0xc27984, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x6f08c4` | **CBRANCH** | `` | `(ram, 0x6f0903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6f08c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x6f08ce` | **CALL** | `` | `(ram, 0x59ad70, 8), (unique, 0x7600, 4)` | Direct function call |
| 289 | `0x6f08ce` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6f08ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x6f08d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x6f08e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000011b, 4), (const, 0x4,...` | Direct function call |
| 313 | `0x6f08e1` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6f08e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6f08e1` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0xc278f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x6f08e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x6f08eb` | **CBRANCH** | `` | `(ram, 0x6f0903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x6f08f6` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000123,...` | Direct function call |
| 339 | `0x6f08f6` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6f08f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6f08f6` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xc27988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x6f08fe` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 363 | `0x6f08fe` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6f08fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (ram, 0xc278f8, 4), (ram, 0xc278f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (ram, 0xc278fc, 4), (ram, 0xc278fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (ram, 0xc27900, 4), (ram, 0xc27900, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (ram, 0xc27914, 4), (ram, 0xc27914, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (ram, 0xc27918, 4), (ram, 0xc27918, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (ram, 0xc2791c, 4), (ram, 0xc2791c, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (ram, 0xc27920, 4), (ram, 0xc27920, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (ram, 0xc27924, 4), (ram, 0xc27924, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (ram, 0xc27938, 4), (ram, 0xc27938, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (ram, 0xc2793c, 4), (ram, 0xc2793c, 4...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (ram, 0xc27940, 4), (ram, 0xc27940, 4...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (ram, 0xc27944, 4), (ram, 0xc27944, 4...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (ram, 0xc27948, 4), (ram, 0xc27948, 4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (ram, 0xc2795c, 4), (ram, 0xc2795c, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (ram, 0xc27960, 4), (ram, 0xc27960, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (ram, 0xc27964, 4), (ram, 0xc27964, 4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (ram, 0xc27968, 4), (ram, 0xc27968, 4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (ram, 0xc2796c, 4), (ram, 0xc2796c, 4...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (ram, 0xc27980, 4), (ram, 0xc27980, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (ram, 0xc27984, 4), (ram, 0xc27984, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6f0903` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x6f090c` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 408 | `0x6f090c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x6f090c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 410 | `0x6f090c` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6f090c` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6f090c` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6f090c` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6f090c` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6f090c` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6f090c` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6f090c` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6f090c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6f090c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x6f0919` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 434 | `0x6f0919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x6f0919` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 436 | `0x6f0919` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6f0919` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6f0919` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6f0919` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6f0919` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6f0919` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6f0919` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6f0919` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6f0919` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6f0919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x6f0926` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 460 | `0x6f0926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x6f0926` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 462 | `0x6f0926` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6f0926` | **INDIRECT** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6f0926` | **INDIRECT** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6f0926` | **INDIRECT** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6f0926` | **INDIRECT** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6f0926` | **INDIRECT** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6f0926` | **INDIRECT** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6f0926` | **INDIRECT** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6f0926` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6f0926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x6f0930` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 486 | `0x6f0930` | **COPY** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1)` | Direct copy/assignment of a value |
| 487 | `0x6f0930` | **COPY** | `(ram, 0xc278f8, 4)` | `(ram, 0xc278f8, 4)` | Direct copy/assignment of a value |
| 488 | `0x6f0930` | **COPY** | `(ram, 0xc278fc, 4)` | `(ram, 0xc278fc, 4)` | Direct copy/assignment of a value |
| 489 | `0x6f0930` | **COPY** | `(ram, 0xc27900, 4)` | `(ram, 0xc27900, 4)` | Direct copy/assignment of a value |
| 490 | `0x6f0930` | **COPY** | `(ram, 0xc27914, 4)` | `(ram, 0xc27914, 4)` | Direct copy/assignment of a value |
| 491 | `0x6f0930` | **COPY** | `(ram, 0xc27918, 4)` | `(ram, 0xc27918, 4)` | Direct copy/assignment of a value |
| 492 | `0x6f0930` | **COPY** | `(ram, 0xc2791c, 4)` | `(ram, 0xc2791c, 4)` | Direct copy/assignment of a value |
| 493 | `0x6f0930` | **COPY** | `(ram, 0xc27920, 4)` | `(ram, 0xc27920, 4)` | Direct copy/assignment of a value |
| 494 | `0x6f0930` | **COPY** | `(ram, 0xc27924, 4)` | `(ram, 0xc27924, 4)` | Direct copy/assignment of a value |
| 495 | `0x6f0930` | **COPY** | `(ram, 0xc27938, 4)` | `(ram, 0xc27938, 4)` | Direct copy/assignment of a value |
| 496 | `0x6f0930` | **COPY** | `(ram, 0xc2793c, 4)` | `(ram, 0xc2793c, 4)` | Direct copy/assignment of a value |
| 497 | `0x6f0930` | **COPY** | `(ram, 0xc27940, 4)` | `(ram, 0xc27940, 4)` | Direct copy/assignment of a value |
| 498 | `0x6f0930` | **COPY** | `(ram, 0xc27944, 4)` | `(ram, 0xc27944, 4)` | Direct copy/assignment of a value |
| 499 | `0x6f0930` | **COPY** | `(ram, 0xc27948, 4)` | `(ram, 0xc27948, 4)` | Direct copy/assignment of a value |
| 500 | `0x6f0930` | **COPY** | `(ram, 0xc2795c, 4)` | `(ram, 0xc2795c, 4)` | Direct copy/assignment of a value |
| 501 | `0x6f0930` | **COPY** | `(ram, 0xc27960, 4)` | `(ram, 0xc27960, 4)` | Direct copy/assignment of a value |
| 502 | `0x6f0930` | **COPY** | `(ram, 0xc27964, 4)` | `(ram, 0xc27964, 4)` | Direct copy/assignment of a value |
| 503 | `0x6f0930` | **COPY** | `(ram, 0xc27968, 4)` | `(ram, 0xc27968, 4)` | Direct copy/assignment of a value |
| 504 | `0x6f0930` | **COPY** | `(ram, 0xc2796c, 4)` | `(ram, 0xc2796c, 4)` | Direct copy/assignment of a value |
| 505 | `0x6f0930` | **COPY** | `(ram, 0xc27980, 4)` | `(ram, 0xc27980, 4)` | Direct copy/assignment of a value |
| 506 | `0x6f0930` | **COPY** | `(ram, 0xc27984, 4)` | `(ram, 0xc27984, 4)` | Direct copy/assignment of a value |
| 507 | `0x6f0930` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |