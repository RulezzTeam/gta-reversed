# P-code Listing: `thunk_FUN_004c9ab0`

> **Function:** `thunk_FUN_004c9ab0` | **Entry:** `0x7f5f60` | **Total ops:** 579

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb0b0` | `0x7fb0b0` | — | [method.md](../FUN_007fb0b0_0x7fb0b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9ac5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb0b0, 8), (const, 0x24, 4), (const, 0x40c, 4), ...` | Direct function call |
| 1 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e830, 1)` | `(ram, 0xb4e830, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e831, 1)` | `(ram, 0xb4e831, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e832, 2)` | `(ram, 0xb4e832, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e834, 1)` | `(ram, 0xb4e834, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e835, 1)` | `(ram, 0xb4e835, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e836, 2)` | `(ram, 0xb4e836, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e838, 1)` | `(ram, 0xb4e838, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e839, 1)` | `(ram, 0xb4e839, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e83a, 2)` | `(ram, 0xb4e83a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e83c, 1)` | `(ram, 0xb4e83c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e83d, 1)` | `(ram, 0xb4e83d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e83e, 2)` | `(ram, 0xb4e83e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e840, 1)` | `(ram, 0xb4e840, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e841, 1)` | `(ram, 0xb4e841, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e842, 2)` | `(ram, 0xb4e842, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e844, 1)` | `(ram, 0xb4e844, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e845, 1)` | `(ram, 0xb4e845, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e846, 2)` | `(ram, 0xb4e846, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e848, 1)` | `(ram, 0xb4e848, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e849, 1)` | `(ram, 0xb4e849, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e84a, 2)` | `(ram, 0xb4e84a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e84c, 1)` | `(ram, 0xb4e84c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e84d, 1)` | `(ram, 0xb4e84d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e84e, 2)` | `(ram, 0xb4e84e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e850, 1)` | `(ram, 0xb4e850, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e851, 1)` | `(ram, 0xb4e851, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e852, 2)` | `(ram, 0xb4e852, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e854, 1)` | `(ram, 0xb4e854, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e855, 1)` | `(ram, 0xb4e855, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e856, 2)` | `(ram, 0xb4e856, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e858, 1)` | `(ram, 0xb4e858, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e859, 1)` | `(ram, 0xb4e859, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e85a, 2)` | `(ram, 0xb4e85a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e85c, 1)` | `(ram, 0xb4e85c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e85d, 1)` | `(ram, 0xb4e85d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e85e, 2)` | `(ram, 0xb4e85e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e860, 1)` | `(ram, 0xb4e860, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e861, 1)` | `(ram, 0xb4e861, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e862, 2)` | `(ram, 0xb4e862, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e864, 1)` | `(ram, 0xb4e864, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e865, 1)` | `(ram, 0xb4e865, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e866, 2)` | `(ram, 0xb4e866, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e868, 1)` | `(ram, 0xb4e868, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e869, 1)` | `(ram, 0xb4e869, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e86a, 2)` | `(ram, 0xb4e86a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e86c, 1)` | `(ram, 0xb4e86c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e86d, 1)` | `(ram, 0xb4e86d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e86e, 2)` | `(ram, 0xb4e86e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e870, 1)` | `(ram, 0xb4e870, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e871, 1)` | `(ram, 0xb4e871, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e872, 2)` | `(ram, 0xb4e872, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e880, 1)` | `(ram, 0xb4e880, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e881, 1)` | `(ram, 0xb4e881, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e882, 2)` | `(ram, 0xb4e882, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e884, 1)` | `(ram, 0xb4e884, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e885, 1)` | `(ram, 0xb4e885, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e886, 2)` | `(ram, 0xb4e886, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8a8, 1)` | `(ram, 0xb4e8a8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8a9, 1)` | `(ram, 0xb4e8a9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8aa, 2)` | `(ram, 0xb4e8aa, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8ac, 1)` | `(ram, 0xb4e8ac, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8ad, 1)` | `(ram, 0xb4e8ad, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8ae, 2)` | `(ram, 0xb4e8ae, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8b0, 1)` | `(ram, 0xb4e8b0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8b1, 1)` | `(ram, 0xb4e8b1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8b2, 2)` | `(ram, 0xb4e8b2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d0, 1)` | `(ram, 0xb4e8d0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d1, 1)` | `(ram, 0xb4e8d1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d2, 2)` | `(ram, 0xb4e8d2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d4, 1)` | `(ram, 0xb4e8d4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d5, 1)` | `(ram, 0xb4e8d5, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d6, 2)` | `(ram, 0xb4e8d6, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d8, 1)` | `(ram, 0xb4e8d8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8d9, 1)` | `(ram, 0xb4e8d9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8da, 2)` | `(ram, 0xb4e8da, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8dc, 1)` | `(ram, 0xb4e8dc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8dd, 1)` | `(ram, 0xb4e8dd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8de, 2)` | `(ram, 0xb4e8de, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8e0, 1)` | `(ram, 0xb4e8e0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8e1, 1)` | `(ram, 0xb4e8e1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8e2, 2)` | `(ram, 0xb4e8e2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8ec, 1)` | `(ram, 0xb4e8ec, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8ed, 1)` | `(ram, 0xb4e8ed, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8ee, 2)` | `(ram, 0xb4e8ee, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8f8, 1)` | `(ram, 0xb4e8f8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8f9, 1)` | `(ram, 0xb4e8f9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8fa, 2)` | `(ram, 0xb4e8fa, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8fc, 1)` | `(ram, 0xb4e8fc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8fd, 1)` | `(ram, 0xb4e8fd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e8fe, 2)` | `(ram, 0xb4e8fe, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e904, 1)` | `(ram, 0xb4e904, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e905, 1)` | `(ram, 0xb4e905, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e906, 2)` | `(ram, 0xb4e906, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e90c, 1)` | `(ram, 0xb4e90c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e90d, 1)` | `(ram, 0xb4e90d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e90e, 2)` | `(ram, 0xb4e90e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e914, 1)` | `(ram, 0xb4e914, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e915, 1)` | `(ram, 0xb4e915, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e916, 2)` | `(ram, 0xb4e916, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e91c, 1)` | `(ram, 0xb4e91c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e91d, 1)` | `(ram, 0xb4e91d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e91e, 2)` | `(ram, 0xb4e91e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e920, 1)` | `(ram, 0xb4e920, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e921, 1)` | `(ram, 0xb4e921, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e922, 2)` | `(ram, 0xb4e922, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e924, 1)` | `(ram, 0xb4e924, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e925, 1)` | `(ram, 0xb4e925, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e926, 2)` | `(ram, 0xb4e926, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e928, 1)` | `(ram, 0xb4e928, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e929, 1)` | `(ram, 0xb4e929, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e92a, 2)` | `(ram, 0xb4e92a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e92c, 1)` | `(ram, 0xb4e92c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e92d, 1)` | `(ram, 0xb4e92d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e92e, 2)` | `(ram, 0xb4e92e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e998, 1)` | `(ram, 0xb4e998, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e999, 1)` | `(ram, 0xb4e999, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e99a, 2)` | `(ram, 0xb4e99a, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e99c, 1)` | `(ram, 0xb4e99c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e99d, 1)` | `(ram, 0xb4e99d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e99e, 2)` | `(ram, 0xb4e99e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a0, 1)` | `(ram, 0xb4e9a0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a1, 1)` | `(ram, 0xb4e9a1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a2, 2)` | `(ram, 0xb4e9a2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a4, 1)` | `(ram, 0xb4e9a4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a5, 1)` | `(ram, 0xb4e9a5, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a6, 2)` | `(ram, 0xb4e9a6, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a8, 1)` | `(ram, 0xb4e9a8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9a9, 1)` | `(ram, 0xb4e9a9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9aa, 2)` | `(ram, 0xb4e9aa, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9ac, 1)` | `(ram, 0xb4e9ac, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9ad, 1)` | `(ram, 0xb4e9ad, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9ae, 2)` | `(ram, 0xb4e9ae, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9b0, 1)` | `(ram, 0xb4e9b0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9b1, 1)` | `(ram, 0xb4e9b1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9b2, 2)` | `(ram, 0xb4e9b2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9b4, 1)` | `(ram, 0xb4e9b4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9b5, 1)` | `(ram, 0xb4e9b5, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9b6, 2)` | `(ram, 0xb4e9b6, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4c9ac5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c9ac5` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x4c9a60, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x4c9ac5` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x4c9a80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x4c9acd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 143 | `0x4c9acf` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x4c9ad4` | **CBRANCH** | `` | `(ram, 0x4c9ada, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x4c9ad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x4c9ad9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e830, 1)` | `(ram, 0xb4e830, 1)` | Direct copy/assignment of a value |
| 148 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e831, 1)` | `(ram, 0xb4e831, 1)` | Direct copy/assignment of a value |
| 149 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e832, 2)` | `(ram, 0xb4e832, 2)` | Direct copy/assignment of a value |
| 150 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e834, 1)` | `(ram, 0xb4e834, 1)` | Direct copy/assignment of a value |
| 151 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e835, 1)` | `(ram, 0xb4e835, 1)` | Direct copy/assignment of a value |
| 152 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e836, 2)` | `(ram, 0xb4e836, 2)` | Direct copy/assignment of a value |
| 153 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e838, 1)` | `(ram, 0xb4e838, 1)` | Direct copy/assignment of a value |
| 154 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e839, 1)` | `(ram, 0xb4e839, 1)` | Direct copy/assignment of a value |
| 155 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e83a, 2)` | `(ram, 0xb4e83a, 2)` | Direct copy/assignment of a value |
| 156 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e83c, 1)` | `(ram, 0xb4e83c, 1)` | Direct copy/assignment of a value |
| 157 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e83d, 1)` | `(ram, 0xb4e83d, 1)` | Direct copy/assignment of a value |
| 158 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e83e, 2)` | `(ram, 0xb4e83e, 2)` | Direct copy/assignment of a value |
| 159 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e840, 1)` | `(ram, 0xb4e840, 1)` | Direct copy/assignment of a value |
| 160 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e841, 1)` | `(ram, 0xb4e841, 1)` | Direct copy/assignment of a value |
| 161 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e842, 2)` | `(ram, 0xb4e842, 2)` | Direct copy/assignment of a value |
| 162 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e844, 1)` | `(ram, 0xb4e844, 1)` | Direct copy/assignment of a value |
| 163 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e845, 1)` | `(ram, 0xb4e845, 1)` | Direct copy/assignment of a value |
| 164 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e846, 2)` | `(ram, 0xb4e846, 2)` | Direct copy/assignment of a value |
| 165 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e848, 1)` | `(ram, 0xb4e848, 1)` | Direct copy/assignment of a value |
| 166 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e849, 1)` | `(ram, 0xb4e849, 1)` | Direct copy/assignment of a value |
| 167 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e84a, 2)` | `(ram, 0xb4e84a, 2)` | Direct copy/assignment of a value |
| 168 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e84c, 1)` | `(ram, 0xb4e84c, 1)` | Direct copy/assignment of a value |
| 169 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e84d, 1)` | `(ram, 0xb4e84d, 1)` | Direct copy/assignment of a value |
| 170 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e84e, 2)` | `(ram, 0xb4e84e, 2)` | Direct copy/assignment of a value |
| 171 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e850, 1)` | `(ram, 0xb4e850, 1)` | Direct copy/assignment of a value |
| 172 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e851, 1)` | `(ram, 0xb4e851, 1)` | Direct copy/assignment of a value |
| 173 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e852, 2)` | `(ram, 0xb4e852, 2)` | Direct copy/assignment of a value |
| 174 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e854, 1)` | `(ram, 0xb4e854, 1)` | Direct copy/assignment of a value |
| 175 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e855, 1)` | `(ram, 0xb4e855, 1)` | Direct copy/assignment of a value |
| 176 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e856, 2)` | `(ram, 0xb4e856, 2)` | Direct copy/assignment of a value |
| 177 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e858, 1)` | `(ram, 0xb4e858, 1)` | Direct copy/assignment of a value |
| 178 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e859, 1)` | `(ram, 0xb4e859, 1)` | Direct copy/assignment of a value |
| 179 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e85a, 2)` | `(ram, 0xb4e85a, 2)` | Direct copy/assignment of a value |
| 180 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e85c, 1)` | `(ram, 0xb4e85c, 1)` | Direct copy/assignment of a value |
| 181 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e85d, 1)` | `(ram, 0xb4e85d, 1)` | Direct copy/assignment of a value |
| 182 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e85e, 2)` | `(ram, 0xb4e85e, 2)` | Direct copy/assignment of a value |
| 183 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e860, 1)` | `(ram, 0xb4e860, 1)` | Direct copy/assignment of a value |
| 184 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e861, 1)` | `(ram, 0xb4e861, 1)` | Direct copy/assignment of a value |
| 185 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e862, 2)` | `(ram, 0xb4e862, 2)` | Direct copy/assignment of a value |
| 186 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e864, 1)` | `(ram, 0xb4e864, 1)` | Direct copy/assignment of a value |
| 187 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e865, 1)` | `(ram, 0xb4e865, 1)` | Direct copy/assignment of a value |
| 188 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e866, 2)` | `(ram, 0xb4e866, 2)` | Direct copy/assignment of a value |
| 189 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e868, 1)` | `(ram, 0xb4e868, 1)` | Direct copy/assignment of a value |
| 190 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e869, 1)` | `(ram, 0xb4e869, 1)` | Direct copy/assignment of a value |
| 191 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e86a, 2)` | `(ram, 0xb4e86a, 2)` | Direct copy/assignment of a value |
| 192 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e86c, 1)` | `(ram, 0xb4e86c, 1)` | Direct copy/assignment of a value |
| 193 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e86d, 1)` | `(ram, 0xb4e86d, 1)` | Direct copy/assignment of a value |
| 194 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e86e, 2)` | `(ram, 0xb4e86e, 2)` | Direct copy/assignment of a value |
| 195 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e870, 1)` | `(ram, 0xb4e870, 1)` | Direct copy/assignment of a value |
| 196 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e871, 1)` | `(ram, 0xb4e871, 1)` | Direct copy/assignment of a value |
| 197 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e872, 2)` | `(ram, 0xb4e872, 2)` | Direct copy/assignment of a value |
| 198 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e880, 1)` | `(ram, 0xb4e880, 1)` | Direct copy/assignment of a value |
| 199 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e881, 1)` | `(ram, 0xb4e881, 1)` | Direct copy/assignment of a value |
| 200 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e882, 2)` | `(ram, 0xb4e882, 2)` | Direct copy/assignment of a value |
| 201 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e884, 1)` | `(ram, 0xb4e884, 1)` | Direct copy/assignment of a value |
| 202 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e885, 1)` | `(ram, 0xb4e885, 1)` | Direct copy/assignment of a value |
| 203 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e886, 2)` | `(ram, 0xb4e886, 2)` | Direct copy/assignment of a value |
| 204 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8a8, 1)` | `(ram, 0xb4e8a8, 1)` | Direct copy/assignment of a value |
| 205 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8a9, 1)` | `(ram, 0xb4e8a9, 1)` | Direct copy/assignment of a value |
| 206 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8aa, 2)` | `(ram, 0xb4e8aa, 2)` | Direct copy/assignment of a value |
| 207 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8ac, 1)` | `(ram, 0xb4e8ac, 1)` | Direct copy/assignment of a value |
| 208 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8ad, 1)` | `(ram, 0xb4e8ad, 1)` | Direct copy/assignment of a value |
| 209 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8ae, 2)` | `(ram, 0xb4e8ae, 2)` | Direct copy/assignment of a value |
| 210 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8b0, 1)` | `(ram, 0xb4e8b0, 1)` | Direct copy/assignment of a value |
| 211 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8b1, 1)` | `(ram, 0xb4e8b1, 1)` | Direct copy/assignment of a value |
| 212 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8b2, 2)` | `(ram, 0xb4e8b2, 2)` | Direct copy/assignment of a value |
| 213 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d0, 1)` | `(ram, 0xb4e8d0, 1)` | Direct copy/assignment of a value |
| 214 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d1, 1)` | `(ram, 0xb4e8d1, 1)` | Direct copy/assignment of a value |
| 215 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d2, 2)` | `(ram, 0xb4e8d2, 2)` | Direct copy/assignment of a value |
| 216 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d4, 1)` | `(ram, 0xb4e8d4, 1)` | Direct copy/assignment of a value |
| 217 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d5, 1)` | `(ram, 0xb4e8d5, 1)` | Direct copy/assignment of a value |
| 218 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d6, 2)` | `(ram, 0xb4e8d6, 2)` | Direct copy/assignment of a value |
| 219 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d8, 1)` | `(ram, 0xb4e8d8, 1)` | Direct copy/assignment of a value |
| 220 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8d9, 1)` | `(ram, 0xb4e8d9, 1)` | Direct copy/assignment of a value |
| 221 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8da, 2)` | `(ram, 0xb4e8da, 2)` | Direct copy/assignment of a value |
| 222 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8dc, 1)` | `(ram, 0xb4e8dc, 1)` | Direct copy/assignment of a value |
| 223 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8dd, 1)` | `(ram, 0xb4e8dd, 1)` | Direct copy/assignment of a value |
| 224 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8de, 2)` | `(ram, 0xb4e8de, 2)` | Direct copy/assignment of a value |
| 225 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8e0, 1)` | `(ram, 0xb4e8e0, 1)` | Direct copy/assignment of a value |
| 226 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8e1, 1)` | `(ram, 0xb4e8e1, 1)` | Direct copy/assignment of a value |
| 227 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8e2, 2)` | `(ram, 0xb4e8e2, 2)` | Direct copy/assignment of a value |
| 228 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8ec, 1)` | `(ram, 0xb4e8ec, 1)` | Direct copy/assignment of a value |
| 229 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8ed, 1)` | `(ram, 0xb4e8ed, 1)` | Direct copy/assignment of a value |
| 230 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8ee, 2)` | `(ram, 0xb4e8ee, 2)` | Direct copy/assignment of a value |
| 231 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8f8, 1)` | `(ram, 0xb4e8f8, 1)` | Direct copy/assignment of a value |
| 232 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8f9, 1)` | `(ram, 0xb4e8f9, 1)` | Direct copy/assignment of a value |
| 233 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8fa, 2)` | `(ram, 0xb4e8fa, 2)` | Direct copy/assignment of a value |
| 234 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8fc, 1)` | `(ram, 0xb4e8fc, 1)` | Direct copy/assignment of a value |
| 235 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8fd, 1)` | `(ram, 0xb4e8fd, 1)` | Direct copy/assignment of a value |
| 236 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e8fe, 2)` | `(ram, 0xb4e8fe, 2)` | Direct copy/assignment of a value |
| 237 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e904, 1)` | `(ram, 0xb4e904, 1)` | Direct copy/assignment of a value |
| 238 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e905, 1)` | `(ram, 0xb4e905, 1)` | Direct copy/assignment of a value |
| 239 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e906, 2)` | `(ram, 0xb4e906, 2)` | Direct copy/assignment of a value |
| 240 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e90c, 1)` | `(ram, 0xb4e90c, 1)` | Direct copy/assignment of a value |
| 241 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e90d, 1)` | `(ram, 0xb4e90d, 1)` | Direct copy/assignment of a value |
| 242 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e90e, 2)` | `(ram, 0xb4e90e, 2)` | Direct copy/assignment of a value |
| 243 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e914, 1)` | `(ram, 0xb4e914, 1)` | Direct copy/assignment of a value |
| 244 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e915, 1)` | `(ram, 0xb4e915, 1)` | Direct copy/assignment of a value |
| 245 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e916, 2)` | `(ram, 0xb4e916, 2)` | Direct copy/assignment of a value |
| 246 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e91c, 1)` | `(ram, 0xb4e91c, 1)` | Direct copy/assignment of a value |
| 247 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e91d, 1)` | `(ram, 0xb4e91d, 1)` | Direct copy/assignment of a value |
| 248 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e91e, 2)` | `(ram, 0xb4e91e, 2)` | Direct copy/assignment of a value |
| 249 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e920, 1)` | `(ram, 0xb4e920, 1)` | Direct copy/assignment of a value |
| 250 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e921, 1)` | `(ram, 0xb4e921, 1)` | Direct copy/assignment of a value |
| 251 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e922, 2)` | `(ram, 0xb4e922, 2)` | Direct copy/assignment of a value |
| 252 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e924, 1)` | `(ram, 0xb4e924, 1)` | Direct copy/assignment of a value |
| 253 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e925, 1)` | `(ram, 0xb4e925, 1)` | Direct copy/assignment of a value |
| 254 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e926, 2)` | `(ram, 0xb4e926, 2)` | Direct copy/assignment of a value |
| 255 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e928, 1)` | `(ram, 0xb4e928, 1)` | Direct copy/assignment of a value |
| 256 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e929, 1)` | `(ram, 0xb4e929, 1)` | Direct copy/assignment of a value |
| 257 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e92a, 2)` | `(ram, 0xb4e92a, 2)` | Direct copy/assignment of a value |
| 258 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e92c, 1)` | `(ram, 0xb4e92c, 1)` | Direct copy/assignment of a value |
| 259 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e92d, 1)` | `(ram, 0xb4e92d, 1)` | Direct copy/assignment of a value |
| 260 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e92e, 2)` | `(ram, 0xb4e92e, 2)` | Direct copy/assignment of a value |
| 261 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e998, 1)` | `(ram, 0xb4e998, 1)` | Direct copy/assignment of a value |
| 262 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e999, 1)` | `(ram, 0xb4e999, 1)` | Direct copy/assignment of a value |
| 263 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e99a, 2)` | `(ram, 0xb4e99a, 2)` | Direct copy/assignment of a value |
| 264 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e99c, 1)` | `(ram, 0xb4e99c, 1)` | Direct copy/assignment of a value |
| 265 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e99d, 1)` | `(ram, 0xb4e99d, 1)` | Direct copy/assignment of a value |
| 266 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e99e, 2)` | `(ram, 0xb4e99e, 2)` | Direct copy/assignment of a value |
| 267 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a0, 1)` | `(ram, 0xb4e9a0, 1)` | Direct copy/assignment of a value |
| 268 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a1, 1)` | `(ram, 0xb4e9a1, 1)` | Direct copy/assignment of a value |
| 269 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a2, 2)` | `(ram, 0xb4e9a2, 2)` | Direct copy/assignment of a value |
| 270 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a4, 1)` | `(ram, 0xb4e9a4, 1)` | Direct copy/assignment of a value |
| 271 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a5, 1)` | `(ram, 0xb4e9a5, 1)` | Direct copy/assignment of a value |
| 272 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a6, 2)` | `(ram, 0xb4e9a6, 2)` | Direct copy/assignment of a value |
| 273 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a8, 1)` | `(ram, 0xb4e9a8, 1)` | Direct copy/assignment of a value |
| 274 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9a9, 1)` | `(ram, 0xb4e9a9, 1)` | Direct copy/assignment of a value |
| 275 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9aa, 2)` | `(ram, 0xb4e9aa, 2)` | Direct copy/assignment of a value |
| 276 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9ac, 1)` | `(ram, 0xb4e9ac, 1)` | Direct copy/assignment of a value |
| 277 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9ad, 1)` | `(ram, 0xb4e9ad, 1)` | Direct copy/assignment of a value |
| 278 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9ae, 2)` | `(ram, 0xb4e9ae, 2)` | Direct copy/assignment of a value |
| 279 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9b0, 1)` | `(ram, 0xb4e9b0, 1)` | Direct copy/assignment of a value |
| 280 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9b1, 1)` | `(ram, 0xb4e9b1, 1)` | Direct copy/assignment of a value |
| 281 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9b2, 2)` | `(ram, 0xb4e9b2, 2)` | Direct copy/assignment of a value |
| 282 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9b4, 1)` | `(ram, 0xb4e9b4, 1)` | Direct copy/assignment of a value |
| 283 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9b5, 1)` | `(ram, 0xb4e9b5, 1)` | Direct copy/assignment of a value |
| 284 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9b6, 2)` | `(ram, 0xb4e9b6, 2)` | Direct copy/assignment of a value |
| 285 | `0x4c9ad9` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x4c9ae0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x4c9ae5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x4c9ae5` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x4c9aea` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 290 | `0x4c9aea` | **CBRANCH** | `` | `(ram, 0x4c9aec, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x4c9aea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 292 | `0x4c9aea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 293 | `0x4c9aea` | **BRANCH** | `` | `(ram, 0x4c9aea, 1)` | Unconditional jump to target address |
| 294 | `0x4c9aea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4c9aea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4c9aea` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4c9aea` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(register, 0x0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4c9aea` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x4c9aea` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x4c9aec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x4c9af3` | **COPY** | `(ram, 0xb4e830, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x4c9af9` | **COPY** | `(ram, 0xb4e831, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4c9b00` | **COPY** | `(ram, 0xb4e832, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x4c9b07` | **COPY** | `(ram, 0xb4e834, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x4c9b0c` | **COPY** | `(ram, 0xb4e835, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x4c9b12` | **COPY** | `(ram, 0xb4e836, 2)` | `(const, 0x500, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x4c9b1b` | **COPY** | `(ram, 0xb4e838, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x4c9b21` | **COPY** | `(ram, 0xb4e839, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x4c9b27` | **COPY** | `(ram, 0xb4e83a, 2)` | `(const, 0x600, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x4c9b30` | **COPY** | `(ram, 0xb4e83c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x4c9b36` | **COPY** | `(ram, 0xb4e83d, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4c9b3c` | **COPY** | `(ram, 0xb4e83e, 2)` | `(const, 0x200, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x4c9b45` | **COPY** | `(ram, 0xb4e840, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x4c9b4b` | **COPY** | `(ram, 0xb4e841, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x4c9b51` | **COPY** | `(ram, 0xb4e842, 2)` | `(const, 0xa00, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x4c9b5a` | **COPY** | `(ram, 0xb4e844, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x4c9b5f` | **COPY** | `(ram, 0xb4e845, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x4c9b65` | **COPY** | `(ram, 0xb4e846, 2)` | `(const, 0x100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x4c9b6e` | **COPY** | `(ram, 0xb4e848, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x4c9b73` | **COPY** | `(ram, 0xb4e849, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x4c9b79` | **COPY** | `(ram, 0xb4e84a, 2)` | `(const, 0x300, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x4c9b82` | **COPY** | `(ram, 0xb4e84c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x4c9b88` | **COPY** | `(ram, 0xb4e84d, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x4c9b8f` | **COPY** | `(ram, 0xb4e84e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x4c9b96` | **COPY** | `(ram, 0xb4e850, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x4c9b9b` | **COPY** | `(ram, 0xb4e851, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4c9ba2` | **COPY** | `(ram, 0xb4e852, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x4c9ba9` | **COPY** | `(ram, 0xb4e854, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x4c9bae` | **COPY** | `(ram, 0xb4e855, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x4c9bb4` | **COPY** | `(ram, 0xb4e856, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x4c9bbb` | **COPY** | `(ram, 0xb4e858, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x4c9bc1` | **COPY** | `(ram, 0xb4e859, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x4c9bc7` | **COPY** | `(ram, 0xb4e85a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x4c9bce` | **COPY** | `(ram, 0xb4e85c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x4c9bd3` | **COPY** | `(ram, 0xb4e85d, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x4c9bd9` | **COPY** | `(ram, 0xb4e85e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x4c9be0` | **COPY** | `(ram, 0xb4e860, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4c9be5` | **COPY** | `(ram, 0xb4e861, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x4c9beb` | **COPY** | `(ram, 0xb4e862, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x4c9bf2` | **COPY** | `(ram, 0xb4e864, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x4c9bf8` | **COPY** | `(ram, 0xb4e865, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4c9bfe` | **COPY** | `(ram, 0xb4e866, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4c9c05` | **COPY** | `(ram, 0xb4e868, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x4c9c0b` | **COPY** | `(ram, 0xb4e869, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x4c9c11` | **COPY** | `(ram, 0xb4e86a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x4c9c18` | **COPY** | `(ram, 0xb4e86c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x4c9c1d` | **COPY** | `(ram, 0xb4e86d, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4c9c23` | **COPY** | `(ram, 0xb4e86e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x4c9c2a` | **COPY** | `(ram, 0xb4e870, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x4c9c2f` | **COPY** | `(ram, 0xb4e871, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4c9c36` | **COPY** | `(ram, 0xb4e872, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x4c9c3d` | **COPY** | `(ram, 0xb4e880, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x4c9c42` | **COPY** | `(ram, 0xb4e881, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x4c9c48` | **COPY** | `(ram, 0xb4e882, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x4c9c4f` | **COPY** | `(ram, 0xb4e884, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x4c9c55` | **COPY** | `(ram, 0xb4e885, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4c9c5c` | **COPY** | `(ram, 0xb4e886, 2)` | `(const, 0x2000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4c9c65` | **COPY** | `(ram, 0xb4e8a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x4c9c6b` | **COPY** | `(ram, 0xb4e8a9, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x4c9c72` | **COPY** | `(ram, 0xb4e8aa, 2)` | `(const, 0x400, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x4c9c7b` | **COPY** | `(ram, 0xb4e8ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x4c9c80` | **COPY** | `(ram, 0xb4e8ad, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x4c9c86` | **COPY** | `(ram, 0xb4e8ae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x4c9c8d` | **COPY** | `(ram, 0xb4e8b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x4c9c92` | **COPY** | `(ram, 0xb4e8b1, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4c9c99` | **COPY** | `(ram, 0xb4e8b2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x4c9ca0` | **COPY** | `(ram, 0xb4e8d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x4c9ca6` | **COPY** | `(ram, 0xb4e8d1, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x4c9cac` | **COPY** | `(ram, 0xb4e8d2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x4c9cb3` | **COPY** | `(ram, 0xb4e8d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x4c9cb9` | **COPY** | `(ram, 0xb4e8d5, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x4c9cbf` | **COPY** | `(ram, 0xb4e8d6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x4c9cd0` | **COPY** | `(ram, 0xb4e8fa, 2)` | `(const, 0x700, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x4c9cd7` | **COPY** | `(ram, 0xb4e906, 2)` | `(const, 0x700, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x4c9cde` | **COPY** | `(ram, 0xb4e922, 2)` | `(const, 0x700, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4c9ce6` | **COPY** | `(ram, 0xb4e8fe, 2)` | `(const, 0x900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x4c9ced` | **COPY** | `(ram, 0xb4e90e, 2)` | `(const, 0x900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x4c9cf4` | **COPY** | `(ram, 0xb4e916, 2)` | `(const, 0x900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x4c9cfb` | **COPY** | `(ram, 0xb4e91e, 2)` | `(const, 0x900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x4c9d02` | **COPY** | `(ram, 0xb4e92a, 2)` | `(const, 0x900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x4c9d09` | **COPY** | `(ram, 0xb4e92e, 2)` | `(const, 0x900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x4c9d11` | **COPY** | `(ram, 0xb4e8d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x4c9d17` | **COPY** | `(ram, 0xb4e8da, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x4c9d1e` | **COPY** | `(ram, 0xb4e8dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x4c9d24` | **COPY** | `(ram, 0xb4e8de, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x4c9d2b` | **COPY** | `(ram, 0xb4e8e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x4c9d31` | **COPY** | `(ram, 0xb4e8e2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x4c9d38` | **COPY** | `(ram, 0xb4e8ee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x4c9d3f` | **COPY** | `(ram, 0xb4e8f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4c9d45` | **COPY** | `(ram, 0xb4e8fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x4c9d4b` | **COPY** | `(ram, 0xb4e904, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x4c9d51` | **COPY** | `(ram, 0xb4e90c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x4c9d57` | **COPY** | `(ram, 0xb4e914, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x4c9d5d` | **COPY** | `(ram, 0xb4e91c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x4c9d63` | **COPY** | `(ram, 0xb4e920, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x4c9d69` | **COPY** | `(ram, 0xb4e928, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x4c9d6f` | **COPY** | `(ram, 0xb4e92c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x4c9d75` | **COPY** | `(ram, 0xb4e924, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x4c9d7b` | **COPY** | `(ram, 0xb4e926, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x4c9d82` | **COPY** | `(ram, 0xb4e998, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x4c9d88` | **COPY** | `(ram, 0xb4e99a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x4c9d8f` | **COPY** | `(ram, 0xb4e99c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x4c9d95` | **COPY** | `(ram, 0xb4e99e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x4c9d9c` | **COPY** | `(ram, 0xb4e9a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x4c9da2` | **COPY** | `(ram, 0xb4e9a2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x4c9da9` | **COPY** | `(ram, 0xb4e9a6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x4c9db0` | **COPY** | `(ram, 0xb4e9a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x4c9db6` | **COPY** | `(ram, 0xb4e9aa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x4c9dbd` | **COPY** | `(ram, 0xb4e9ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x4c9dc3` | **COPY** | `(ram, 0xb4e9ae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x4c9dca` | **COPY** | `(ram, 0xb4e9b2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x4c9dd1` | **COPY** | `(ram, 0xb4e9b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x4c9dd7` | **COPY** | `(ram, 0xb4e9b6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x4c9dde` | **COPY** | `(ram, 0xb4e8d9, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x4c9de4` | **COPY** | `(ram, 0xb4e8dd, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x4c9dea` | **COPY** | `(ram, 0xb4e8e1, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x4c9df0` | **COPY** | `(ram, 0xb4e8ec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x4c9df5` | **COPY** | `(ram, 0xb4e8ed, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4c9dfb` | **COPY** | `(ram, 0xb4e8f9, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x4c9e01` | **COPY** | `(ram, 0xb4e8fd, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x4c9e07` | **COPY** | `(ram, 0xb4e905, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x4c9e0d` | **COPY** | `(ram, 0xb4e90d, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x4c9e13` | **COPY** | `(ram, 0xb4e915, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4c9e19` | **COPY** | `(ram, 0xb4e91d, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x4c9e1f` | **COPY** | `(ram, 0xb4e921, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x4c9e25` | **COPY** | `(ram, 0xb4e929, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x4c9e2b` | **COPY** | `(ram, 0xb4e92d, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x4c9e31` | **COPY** | `(ram, 0xb4e925, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x4c9e37` | **COPY** | `(ram, 0xb4e999, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x4c9e3e` | **COPY** | `(ram, 0xb4e99d, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4c9e44` | **COPY** | `(ram, 0xb4e9a1, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x4c9e4a` | **COPY** | `(ram, 0xb4e9a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x4c9e4f` | **COPY** | `(ram, 0xb4e9a5, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x4c9e56` | **COPY** | `(ram, 0xb4e9a9, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x4c9e5c` | **COPY** | `(ram, 0xb4e9ad, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x4c9e63` | **COPY** | `(ram, 0xb4e9b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x4c9e68` | **COPY** | `(ram, 0xb4e9b1, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x4c9e6f` | **COPY** | `(ram, 0xb4e9b5, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x4c9e76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 440 | `0x4c9e76` | **COPY** | `(ram, 0xb4e830, 1)` | `(ram, 0xb4e830, 1)` | Direct copy/assignment of a value |
| 441 | `0x4c9e76` | **COPY** | `(ram, 0xb4e831, 1)` | `(ram, 0xb4e831, 1)` | Direct copy/assignment of a value |
| 442 | `0x4c9e76` | **COPY** | `(ram, 0xb4e832, 2)` | `(ram, 0xb4e832, 2)` | Direct copy/assignment of a value |
| 443 | `0x4c9e76` | **COPY** | `(ram, 0xb4e834, 1)` | `(ram, 0xb4e834, 1)` | Direct copy/assignment of a value |
| 444 | `0x4c9e76` | **COPY** | `(ram, 0xb4e835, 1)` | `(ram, 0xb4e835, 1)` | Direct copy/assignment of a value |
| 445 | `0x4c9e76` | **COPY** | `(ram, 0xb4e836, 2)` | `(ram, 0xb4e836, 2)` | Direct copy/assignment of a value |
| 446 | `0x4c9e76` | **COPY** | `(ram, 0xb4e838, 1)` | `(ram, 0xb4e838, 1)` | Direct copy/assignment of a value |
| 447 | `0x4c9e76` | **COPY** | `(ram, 0xb4e839, 1)` | `(ram, 0xb4e839, 1)` | Direct copy/assignment of a value |
| 448 | `0x4c9e76` | **COPY** | `(ram, 0xb4e83a, 2)` | `(ram, 0xb4e83a, 2)` | Direct copy/assignment of a value |
| 449 | `0x4c9e76` | **COPY** | `(ram, 0xb4e83c, 1)` | `(ram, 0xb4e83c, 1)` | Direct copy/assignment of a value |
| 450 | `0x4c9e76` | **COPY** | `(ram, 0xb4e83d, 1)` | `(ram, 0xb4e83d, 1)` | Direct copy/assignment of a value |
| 451 | `0x4c9e76` | **COPY** | `(ram, 0xb4e83e, 2)` | `(ram, 0xb4e83e, 2)` | Direct copy/assignment of a value |
| 452 | `0x4c9e76` | **COPY** | `(ram, 0xb4e840, 1)` | `(ram, 0xb4e840, 1)` | Direct copy/assignment of a value |
| 453 | `0x4c9e76` | **COPY** | `(ram, 0xb4e841, 1)` | `(ram, 0xb4e841, 1)` | Direct copy/assignment of a value |
| 454 | `0x4c9e76` | **COPY** | `(ram, 0xb4e842, 2)` | `(ram, 0xb4e842, 2)` | Direct copy/assignment of a value |
| 455 | `0x4c9e76` | **COPY** | `(ram, 0xb4e844, 1)` | `(ram, 0xb4e844, 1)` | Direct copy/assignment of a value |
| 456 | `0x4c9e76` | **COPY** | `(ram, 0xb4e845, 1)` | `(ram, 0xb4e845, 1)` | Direct copy/assignment of a value |
| 457 | `0x4c9e76` | **COPY** | `(ram, 0xb4e846, 2)` | `(ram, 0xb4e846, 2)` | Direct copy/assignment of a value |
| 458 | `0x4c9e76` | **COPY** | `(ram, 0xb4e848, 1)` | `(ram, 0xb4e848, 1)` | Direct copy/assignment of a value |
| 459 | `0x4c9e76` | **COPY** | `(ram, 0xb4e849, 1)` | `(ram, 0xb4e849, 1)` | Direct copy/assignment of a value |
| 460 | `0x4c9e76` | **COPY** | `(ram, 0xb4e84a, 2)` | `(ram, 0xb4e84a, 2)` | Direct copy/assignment of a value |
| 461 | `0x4c9e76` | **COPY** | `(ram, 0xb4e84c, 1)` | `(ram, 0xb4e84c, 1)` | Direct copy/assignment of a value |
| 462 | `0x4c9e76` | **COPY** | `(ram, 0xb4e84d, 1)` | `(ram, 0xb4e84d, 1)` | Direct copy/assignment of a value |
| 463 | `0x4c9e76` | **COPY** | `(ram, 0xb4e84e, 2)` | `(ram, 0xb4e84e, 2)` | Direct copy/assignment of a value |
| 464 | `0x4c9e76` | **COPY** | `(ram, 0xb4e850, 1)` | `(ram, 0xb4e850, 1)` | Direct copy/assignment of a value |
| 465 | `0x4c9e76` | **COPY** | `(ram, 0xb4e851, 1)` | `(ram, 0xb4e851, 1)` | Direct copy/assignment of a value |
| 466 | `0x4c9e76` | **COPY** | `(ram, 0xb4e852, 2)` | `(ram, 0xb4e852, 2)` | Direct copy/assignment of a value |
| 467 | `0x4c9e76` | **COPY** | `(ram, 0xb4e854, 1)` | `(ram, 0xb4e854, 1)` | Direct copy/assignment of a value |
| 468 | `0x4c9e76` | **COPY** | `(ram, 0xb4e855, 1)` | `(ram, 0xb4e855, 1)` | Direct copy/assignment of a value |
| 469 | `0x4c9e76` | **COPY** | `(ram, 0xb4e856, 2)` | `(ram, 0xb4e856, 2)` | Direct copy/assignment of a value |
| 470 | `0x4c9e76` | **COPY** | `(ram, 0xb4e858, 1)` | `(ram, 0xb4e858, 1)` | Direct copy/assignment of a value |
| 471 | `0x4c9e76` | **COPY** | `(ram, 0xb4e859, 1)` | `(ram, 0xb4e859, 1)` | Direct copy/assignment of a value |
| 472 | `0x4c9e76` | **COPY** | `(ram, 0xb4e85a, 2)` | `(ram, 0xb4e85a, 2)` | Direct copy/assignment of a value |
| 473 | `0x4c9e76` | **COPY** | `(ram, 0xb4e85c, 1)` | `(ram, 0xb4e85c, 1)` | Direct copy/assignment of a value |
| 474 | `0x4c9e76` | **COPY** | `(ram, 0xb4e85d, 1)` | `(ram, 0xb4e85d, 1)` | Direct copy/assignment of a value |
| 475 | `0x4c9e76` | **COPY** | `(ram, 0xb4e85e, 2)` | `(ram, 0xb4e85e, 2)` | Direct copy/assignment of a value |
| 476 | `0x4c9e76` | **COPY** | `(ram, 0xb4e860, 1)` | `(ram, 0xb4e860, 1)` | Direct copy/assignment of a value |
| 477 | `0x4c9e76` | **COPY** | `(ram, 0xb4e861, 1)` | `(ram, 0xb4e861, 1)` | Direct copy/assignment of a value |
| 478 | `0x4c9e76` | **COPY** | `(ram, 0xb4e862, 2)` | `(ram, 0xb4e862, 2)` | Direct copy/assignment of a value |
| 479 | `0x4c9e76` | **COPY** | `(ram, 0xb4e864, 1)` | `(ram, 0xb4e864, 1)` | Direct copy/assignment of a value |
| 480 | `0x4c9e76` | **COPY** | `(ram, 0xb4e865, 1)` | `(ram, 0xb4e865, 1)` | Direct copy/assignment of a value |
| 481 | `0x4c9e76` | **COPY** | `(ram, 0xb4e866, 2)` | `(ram, 0xb4e866, 2)` | Direct copy/assignment of a value |
| 482 | `0x4c9e76` | **COPY** | `(ram, 0xb4e868, 1)` | `(ram, 0xb4e868, 1)` | Direct copy/assignment of a value |
| 483 | `0x4c9e76` | **COPY** | `(ram, 0xb4e869, 1)` | `(ram, 0xb4e869, 1)` | Direct copy/assignment of a value |
| 484 | `0x4c9e76` | **COPY** | `(ram, 0xb4e86a, 2)` | `(ram, 0xb4e86a, 2)` | Direct copy/assignment of a value |
| 485 | `0x4c9e76` | **COPY** | `(ram, 0xb4e86c, 1)` | `(ram, 0xb4e86c, 1)` | Direct copy/assignment of a value |
| 486 | `0x4c9e76` | **COPY** | `(ram, 0xb4e86d, 1)` | `(ram, 0xb4e86d, 1)` | Direct copy/assignment of a value |
| 487 | `0x4c9e76` | **COPY** | `(ram, 0xb4e86e, 2)` | `(ram, 0xb4e86e, 2)` | Direct copy/assignment of a value |
| 488 | `0x4c9e76` | **COPY** | `(ram, 0xb4e870, 1)` | `(ram, 0xb4e870, 1)` | Direct copy/assignment of a value |
| 489 | `0x4c9e76` | **COPY** | `(ram, 0xb4e871, 1)` | `(ram, 0xb4e871, 1)` | Direct copy/assignment of a value |
| 490 | `0x4c9e76` | **COPY** | `(ram, 0xb4e872, 2)` | `(ram, 0xb4e872, 2)` | Direct copy/assignment of a value |
| 491 | `0x4c9e76` | **COPY** | `(ram, 0xb4e880, 1)` | `(ram, 0xb4e880, 1)` | Direct copy/assignment of a value |
| 492 | `0x4c9e76` | **COPY** | `(ram, 0xb4e881, 1)` | `(ram, 0xb4e881, 1)` | Direct copy/assignment of a value |
| 493 | `0x4c9e76` | **COPY** | `(ram, 0xb4e882, 2)` | `(ram, 0xb4e882, 2)` | Direct copy/assignment of a value |
| 494 | `0x4c9e76` | **COPY** | `(ram, 0xb4e884, 1)` | `(ram, 0xb4e884, 1)` | Direct copy/assignment of a value |
| 495 | `0x4c9e76` | **COPY** | `(ram, 0xb4e885, 1)` | `(ram, 0xb4e885, 1)` | Direct copy/assignment of a value |
| 496 | `0x4c9e76` | **COPY** | `(ram, 0xb4e886, 2)` | `(ram, 0xb4e886, 2)` | Direct copy/assignment of a value |
| 497 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8a8, 1)` | `(ram, 0xb4e8a8, 1)` | Direct copy/assignment of a value |
| 498 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8a9, 1)` | `(ram, 0xb4e8a9, 1)` | Direct copy/assignment of a value |
| 499 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8aa, 2)` | `(ram, 0xb4e8aa, 2)` | Direct copy/assignment of a value |
| 500 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8ac, 1)` | `(ram, 0xb4e8ac, 1)` | Direct copy/assignment of a value |
| 501 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8ad, 1)` | `(ram, 0xb4e8ad, 1)` | Direct copy/assignment of a value |
| 502 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8ae, 2)` | `(ram, 0xb4e8ae, 2)` | Direct copy/assignment of a value |
| 503 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8b0, 1)` | `(ram, 0xb4e8b0, 1)` | Direct copy/assignment of a value |
| 504 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8b1, 1)` | `(ram, 0xb4e8b1, 1)` | Direct copy/assignment of a value |
| 505 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8b2, 2)` | `(ram, 0xb4e8b2, 2)` | Direct copy/assignment of a value |
| 506 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d0, 1)` | `(ram, 0xb4e8d0, 1)` | Direct copy/assignment of a value |
| 507 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d1, 1)` | `(ram, 0xb4e8d1, 1)` | Direct copy/assignment of a value |
| 508 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d2, 2)` | `(ram, 0xb4e8d2, 2)` | Direct copy/assignment of a value |
| 509 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d4, 1)` | `(ram, 0xb4e8d4, 1)` | Direct copy/assignment of a value |
| 510 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d5, 1)` | `(ram, 0xb4e8d5, 1)` | Direct copy/assignment of a value |
| 511 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d6, 2)` | `(ram, 0xb4e8d6, 2)` | Direct copy/assignment of a value |
| 512 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d8, 1)` | `(ram, 0xb4e8d8, 1)` | Direct copy/assignment of a value |
| 513 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8d9, 1)` | `(ram, 0xb4e8d9, 1)` | Direct copy/assignment of a value |
| 514 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8da, 2)` | `(ram, 0xb4e8da, 2)` | Direct copy/assignment of a value |
| 515 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8dc, 1)` | `(ram, 0xb4e8dc, 1)` | Direct copy/assignment of a value |
| 516 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8dd, 1)` | `(ram, 0xb4e8dd, 1)` | Direct copy/assignment of a value |
| 517 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8de, 2)` | `(ram, 0xb4e8de, 2)` | Direct copy/assignment of a value |
| 518 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8e0, 1)` | `(ram, 0xb4e8e0, 1)` | Direct copy/assignment of a value |
| 519 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8e1, 1)` | `(ram, 0xb4e8e1, 1)` | Direct copy/assignment of a value |
| 520 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8e2, 2)` | `(ram, 0xb4e8e2, 2)` | Direct copy/assignment of a value |
| 521 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8ec, 1)` | `(ram, 0xb4e8ec, 1)` | Direct copy/assignment of a value |
| 522 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8ed, 1)` | `(ram, 0xb4e8ed, 1)` | Direct copy/assignment of a value |
| 523 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8ee, 2)` | `(ram, 0xb4e8ee, 2)` | Direct copy/assignment of a value |
| 524 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8f8, 1)` | `(ram, 0xb4e8f8, 1)` | Direct copy/assignment of a value |
| 525 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8f9, 1)` | `(ram, 0xb4e8f9, 1)` | Direct copy/assignment of a value |
| 526 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8fa, 2)` | `(ram, 0xb4e8fa, 2)` | Direct copy/assignment of a value |
| 527 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8fc, 1)` | `(ram, 0xb4e8fc, 1)` | Direct copy/assignment of a value |
| 528 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8fd, 1)` | `(ram, 0xb4e8fd, 1)` | Direct copy/assignment of a value |
| 529 | `0x4c9e76` | **COPY** | `(ram, 0xb4e8fe, 2)` | `(ram, 0xb4e8fe, 2)` | Direct copy/assignment of a value |
| 530 | `0x4c9e76` | **COPY** | `(ram, 0xb4e904, 1)` | `(ram, 0xb4e904, 1)` | Direct copy/assignment of a value |
| 531 | `0x4c9e76` | **COPY** | `(ram, 0xb4e905, 1)` | `(ram, 0xb4e905, 1)` | Direct copy/assignment of a value |
| 532 | `0x4c9e76` | **COPY** | `(ram, 0xb4e906, 2)` | `(ram, 0xb4e906, 2)` | Direct copy/assignment of a value |
| 533 | `0x4c9e76` | **COPY** | `(ram, 0xb4e90c, 1)` | `(ram, 0xb4e90c, 1)` | Direct copy/assignment of a value |
| 534 | `0x4c9e76` | **COPY** | `(ram, 0xb4e90d, 1)` | `(ram, 0xb4e90d, 1)` | Direct copy/assignment of a value |
| 535 | `0x4c9e76` | **COPY** | `(ram, 0xb4e90e, 2)` | `(ram, 0xb4e90e, 2)` | Direct copy/assignment of a value |
| 536 | `0x4c9e76` | **COPY** | `(ram, 0xb4e914, 1)` | `(ram, 0xb4e914, 1)` | Direct copy/assignment of a value |
| 537 | `0x4c9e76` | **COPY** | `(ram, 0xb4e915, 1)` | `(ram, 0xb4e915, 1)` | Direct copy/assignment of a value |
| 538 | `0x4c9e76` | **COPY** | `(ram, 0xb4e916, 2)` | `(ram, 0xb4e916, 2)` | Direct copy/assignment of a value |
| 539 | `0x4c9e76` | **COPY** | `(ram, 0xb4e91c, 1)` | `(ram, 0xb4e91c, 1)` | Direct copy/assignment of a value |
| 540 | `0x4c9e76` | **COPY** | `(ram, 0xb4e91d, 1)` | `(ram, 0xb4e91d, 1)` | Direct copy/assignment of a value |
| 541 | `0x4c9e76` | **COPY** | `(ram, 0xb4e91e, 2)` | `(ram, 0xb4e91e, 2)` | Direct copy/assignment of a value |
| 542 | `0x4c9e76` | **COPY** | `(ram, 0xb4e920, 1)` | `(ram, 0xb4e920, 1)` | Direct copy/assignment of a value |
| 543 | `0x4c9e76` | **COPY** | `(ram, 0xb4e921, 1)` | `(ram, 0xb4e921, 1)` | Direct copy/assignment of a value |
| 544 | `0x4c9e76` | **COPY** | `(ram, 0xb4e922, 2)` | `(ram, 0xb4e922, 2)` | Direct copy/assignment of a value |
| 545 | `0x4c9e76` | **COPY** | `(ram, 0xb4e924, 1)` | `(ram, 0xb4e924, 1)` | Direct copy/assignment of a value |
| 546 | `0x4c9e76` | **COPY** | `(ram, 0xb4e925, 1)` | `(ram, 0xb4e925, 1)` | Direct copy/assignment of a value |
| 547 | `0x4c9e76` | **COPY** | `(ram, 0xb4e926, 2)` | `(ram, 0xb4e926, 2)` | Direct copy/assignment of a value |
| 548 | `0x4c9e76` | **COPY** | `(ram, 0xb4e928, 1)` | `(ram, 0xb4e928, 1)` | Direct copy/assignment of a value |
| 549 | `0x4c9e76` | **COPY** | `(ram, 0xb4e929, 1)` | `(ram, 0xb4e929, 1)` | Direct copy/assignment of a value |
| 550 | `0x4c9e76` | **COPY** | `(ram, 0xb4e92a, 2)` | `(ram, 0xb4e92a, 2)` | Direct copy/assignment of a value |
| 551 | `0x4c9e76` | **COPY** | `(ram, 0xb4e92c, 1)` | `(ram, 0xb4e92c, 1)` | Direct copy/assignment of a value |
| 552 | `0x4c9e76` | **COPY** | `(ram, 0xb4e92d, 1)` | `(ram, 0xb4e92d, 1)` | Direct copy/assignment of a value |
| 553 | `0x4c9e76` | **COPY** | `(ram, 0xb4e92e, 2)` | `(ram, 0xb4e92e, 2)` | Direct copy/assignment of a value |
| 554 | `0x4c9e76` | **COPY** | `(ram, 0xb4e998, 1)` | `(ram, 0xb4e998, 1)` | Direct copy/assignment of a value |
| 555 | `0x4c9e76` | **COPY** | `(ram, 0xb4e999, 1)` | `(ram, 0xb4e999, 1)` | Direct copy/assignment of a value |
| 556 | `0x4c9e76` | **COPY** | `(ram, 0xb4e99a, 2)` | `(ram, 0xb4e99a, 2)` | Direct copy/assignment of a value |
| 557 | `0x4c9e76` | **COPY** | `(ram, 0xb4e99c, 1)` | `(ram, 0xb4e99c, 1)` | Direct copy/assignment of a value |
| 558 | `0x4c9e76` | **COPY** | `(ram, 0xb4e99d, 1)` | `(ram, 0xb4e99d, 1)` | Direct copy/assignment of a value |
| 559 | `0x4c9e76` | **COPY** | `(ram, 0xb4e99e, 2)` | `(ram, 0xb4e99e, 2)` | Direct copy/assignment of a value |
| 560 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a0, 1)` | `(ram, 0xb4e9a0, 1)` | Direct copy/assignment of a value |
| 561 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a1, 1)` | `(ram, 0xb4e9a1, 1)` | Direct copy/assignment of a value |
| 562 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a2, 2)` | `(ram, 0xb4e9a2, 2)` | Direct copy/assignment of a value |
| 563 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a4, 1)` | `(ram, 0xb4e9a4, 1)` | Direct copy/assignment of a value |
| 564 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a5, 1)` | `(ram, 0xb4e9a5, 1)` | Direct copy/assignment of a value |
| 565 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a6, 2)` | `(ram, 0xb4e9a6, 2)` | Direct copy/assignment of a value |
| 566 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a8, 1)` | `(ram, 0xb4e9a8, 1)` | Direct copy/assignment of a value |
| 567 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9a9, 1)` | `(ram, 0xb4e9a9, 1)` | Direct copy/assignment of a value |
| 568 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9aa, 2)` | `(ram, 0xb4e9aa, 2)` | Direct copy/assignment of a value |
| 569 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9ac, 1)` | `(ram, 0xb4e9ac, 1)` | Direct copy/assignment of a value |
| 570 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9ad, 1)` | `(ram, 0xb4e9ad, 1)` | Direct copy/assignment of a value |
| 571 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9ae, 2)` | `(ram, 0xb4e9ae, 2)` | Direct copy/assignment of a value |
| 572 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9b0, 1)` | `(ram, 0xb4e9b0, 1)` | Direct copy/assignment of a value |
| 573 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9b1, 1)` | `(ram, 0xb4e9b1, 1)` | Direct copy/assignment of a value |
| 574 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9b2, 2)` | `(ram, 0xb4e9b2, 2)` | Direct copy/assignment of a value |
| 575 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9b4, 1)` | `(ram, 0xb4e9b4, 1)` | Direct copy/assignment of a value |
| 576 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9b5, 1)` | `(ram, 0xb4e9b5, 1)` | Direct copy/assignment of a value |
| 577 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9b6, 2)` | `(ram, 0xb4e9b6, 2)` | Direct copy/assignment of a value |
| 578 | `0x4c9e76` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |