_Part 1 of 9_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00702080`

> **Function:** `FUN_00702080` | **Entry:** `0x702080` | **Total ops:** 8041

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
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702080` | **COPY** | `(unique, 0x100016dc, 4)` | `(ram, 0xc40314, 4)` | Direct copy/assignment of a value |
| 1 | `0x702080` | **COPY** | `(unique, 0x100016e0, 4)` | `(ram, 0xc40318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70209a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100016dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x70209e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xc40318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7020a2` | **INT_ADD** | `(unique, 0x10001774, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x7020a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7020a2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x7020a2` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7020a2` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7020a2` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7020a2` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7020a2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7020a2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7020a2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7020a2` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7020a2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7020a2` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7020a2` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7020a2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7020a2` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7020a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7020a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7020b0` | **INT_ADD** | `(unique, 0x10001778, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x7020b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7020b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x7020b0` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7020b0` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7020b0` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7020b0` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7020b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7020b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7020b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7020b0` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7020b0` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7020b0` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7020b0` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7020b0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7020b0` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7020b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7020b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001778, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7020bc` | **INT_ADD** | `(unique, 0x1000177c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 63 | `0x7020bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7020bc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x7020bc` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7020bc` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7020bc` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7020bc` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7020bc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7020bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7020bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7020bc` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7020bc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7020bc` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7020bc` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7020bc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7020bc` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7020bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7020bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000177c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7020c8` | **INT_ADD** | `(unique, 0x10001780, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 92 | `0x7020c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7020c8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x7020c8` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7020c8` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7020c8` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7020c8` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7020c8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7020c8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7020c8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7020c8` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7020c8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7020c8` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7020c8` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7020c8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7020c8` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7020c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7020c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001780, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7020d9` | **INT_ADD** | `(unique, 0x10001784, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x7020d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7020d9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc402d8, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x7020d9` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7020d9` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7020d9` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7020d9` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7020d9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7020d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7020d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7020d9` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7020d9` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7020d9` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7020d9` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7020d9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7020d9` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7020d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7020d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001784, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7020e5` | **INT_ADD** | `(unique, 0x10001788, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 150 | `0x7020e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7020e5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 152 | `0x7020e5` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7020e5` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7020e5` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7020e5` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7020e5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7020e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7020e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7020e5` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7020e5` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7020e5` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7020e5` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7020e5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7020e5` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7020e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7020e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001788, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7020f2` | **INT_ADD** | `(unique, 0x1000178c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 179 | `0x7020f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7020f2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x7020f2` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7020f2` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7020f2` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7020f2` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7020f2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7020f2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7020f2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7020f2` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7020f2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7020f2` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7020f2` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7020f2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7020f2` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7020f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7020f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000178c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7020fe` | **INT_ADD** | `(unique, 0x10001790, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 208 | `0x7020fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7020fe` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 210 | `0x7020fe` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7020fe` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7020fe` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7020fe` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7020fe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7020fe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7020fe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7020fe` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7020fe` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7020fe` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7020fe` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7020fe` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7020fe` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7020fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7020fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001790, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x70210f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d510b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x70211c` | **COPY** | `(ram, 0xc5f960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x702122` | **COPY** | `(ram, 0xc5f95c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x702128` | **COPY** | `(ram, 0xc5f958, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x70212e` | **COPY** | `(ram, 0xc5f970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x702134` | **COPY** | `(ram, 0xc5f96c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x70213a` | **INT_ADD** | `(unique, 0x10001794, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 243 | `0x70213a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x70213a` | **FLOAT_DIV** | `(unique, 0x100000e3, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 245 | `0x70213a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001794, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x702140` | **COPY** | `(ram, 0xc5f97c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x702146` | **COPY** | `(ram, 0xc5f98c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x702150` | **COPY** | `(ram, 0xc5f988, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x702160` | **CBRANCH** | `` | `(ram, 0x702172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 250 | `0x702160` | **COPY** | `(unique, 0x10001768, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 251 | `0x702160` | **COPY** | `(unique, 0x1000176c, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x702162` | **INT2FLOAT** | `(ram, 0xc5f974, 4)` | `(unique, 0x10000c18, 4)` | P-code operation |
| | | | | | |
| 253 | `0x70216c` | **INT2FLOAT** | `(unique, 0x10000b8f, 4)` | `(unique, 0x10000b9b, 4)` | P-code operation |
| | | | | | |
| 254 | `0x702170` | **BRANCH** | `` | `(ram, 0x702184, 1)` | Unconditional jump to target address |
| 255 | `0x702170` | **COPY** | `(unique, 0x10001764, 4)` | `(unique, 0x100016e0, 4)` | Direct copy/assignment of a value |
| 256 | `0x702170` | **COPY** | `(unique, 0x10001770, 4)` | `(unique, 0x100016dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x702184` | **MULTIEQUAL** | `(unique, 0x10000b9b, 4)` | `(unique, 0x10001764, 4), (unique, 0x10001768, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x702184` | **MULTIEQUAL** | `(unique, 0x10000c18, 4)` | `(unique, 0x10001770, 4), (unique, 0x1000176c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x702197` | **INT_ADD** | `(unique, 0x10001798, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 260 | `0x702197` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x702197` | **FLOAT_DIV** | `(unique, 0x100000f4, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 262 | `0x702197` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7021a2` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7021ae` | **INT_ADD** | `(unique, 0x1000179c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 265 | `0x7021ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x7021ae` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 267 | `0x7021ae` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7021ae` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7021ae` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7021ae` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7021ae` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7021ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7021ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7021ae` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7021ae` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7021ae` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7021ae` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7021ae` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(unique, 0x100000e3, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(unique, 0x10000b8f, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(unique, 0x100000f4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7021ae` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7021ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7021ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000179c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7021ba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 294 | `0x7021ba` | **CBRANCH** | `` | `(ram, 0x702671, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7021ba` | **COPY** | `(unique, 0x10001740, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x7021ca` | **INT_ADD** | `(unique, 0x100017a0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 297 | `0x7021ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x7021ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 299 | `0x7021ca` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7021ca` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7021ca` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7021ca` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7021ca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7021ca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7021ca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7021ca` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7021ca` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7021ca` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7021ca` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7021ca` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7021ca` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7021ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7021ca` | **COPY** | `(unique, 0x100016bf, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 325 | `0x7021ca` | **COPY** | `(unique, 0x100016d4, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 326 | `0x7021ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7021d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7021e7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7021eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 330 | `0x7021eb` | **CBRANCH** | `` | `(ram, 0x70256f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 331 | `0x7021eb` | **COPY** | `(unique, 0x10001720, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7021f1` | **INT2FLOAT** | `(unique, 0x10000bcd, 4)` | `(ram, 0x8d5120, 4)` | P-code operation |
| | | | | | |
| 333 | `0x7021f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x7021ff` | **INT2FLOAT** | `(unique, 0x10000ba9, 4)` | `(ram, 0x8d511c, 4)` | P-code operation |
| 335 | `0x7021ff` | **COPY** | `(unique, 0x1000175c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x702205` | **INT_ADD** | `(unique, 0x100017a4, 4)` | `(unique, 0x100016d4, 4), (const, 0x10, 4)` | Integer addition |
| 337 | `0x702205` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x702205` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100016dc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x702205` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001720, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x702205` | **MULTIEQUAL** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (ram, 0x8d510a, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x702205` | **MULTIEQUAL** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (ram, 0x8d510b, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x702205` | **MULTIEQUAL** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (ram, 0x8d511c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x702205` | **MULTIEQUAL** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (ram, 0x8d5120, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (ram, 0xc402cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (ram, 0xc40314, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (ram, 0xc40318, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (ram, 0xc5f958, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (ram, 0xc5f95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (ram, 0xc5f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (ram, 0xc5f964, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (ram, 0xc5f96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (ram, 0xc5f970, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (ram, 0xc5f974, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (ram, 0xc5f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (ram, 0xc5f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (ram, 0xc5f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (ram, 0xc5f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (ram, 0xc5f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x702205` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x702205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x702205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000175c, 4), (unique, 0x10001760, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x702205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x702205` | **INT2FLOAT** | `(unique, 0x10000bc9, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 368 | `0x702205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x702212` | **FLOAT_DIV** | `(unique, 0x10000bc5, 4)` | `(unique, 0x10000bcd, 4), (unique, 0x10000bc9, 4)` | Floating-point division |
| | | | | | |
| 370 | `0x702224` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 371 | `0x70222c` | **INT_SDIV** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 372 | `0x70222e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 373 | `0x702231` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 374 | `0x702234` | **INT_ADD** | `(unique, 0x100017a8, 4)` | `(unique, 0x100016d4, 4), (const, 0xc, 4)` | Integer addition |
| 375 | `0x702234` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x702234` | **INT2FLOAT** | `(unique, 0x10000ba5, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 377 | `0x702234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x70223a` | **FLOAT_DIV** | `(unique, 0x10000ba1, 4)` | `(unique, 0x10000ba9, 4), (unique, 0x10000ba5, 4)` | Floating-point division |
| | | | | | |
| 379 | `0x70223c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 380 | `0x70223c` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70223c` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x70223c` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x70223c` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x70223c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x70223c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70223c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70223c` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x70223c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x70223c` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x70223c` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x70223c` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x70223c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x70223c` | **PTRSUB** | `(unique, 0x10000d70, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 405 | `0x70223c` | **INT_MULT** | `(unique, 0x10000fac, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 406 | `0x70223c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d70, 4), (unique, 0x10000fac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x702242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 408 | `0x702242` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x702242` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x702242` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x702242` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x702242` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x702242` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x702242` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x702242` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x702242` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x702242` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x702242` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x702242` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x702242` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x702242` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x702242` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x702242` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x702242` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x702242` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x702242` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x702242` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x702242` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x702242` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x702242` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x702242` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x702242` | **PTRSUB** | `(unique, 0x10000dac, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 433 | `0x702242` | **INT_MULT** | `(unique, 0x10000fb4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 434 | `0x702242` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000dac, 4), (unique, 0x10000fb4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x702248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 436 | `0x702248` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x702248` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x702248` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x702248` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x702248` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x702248` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x702248` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x702248` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x702248` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x702248` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x702248` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x702248` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x702248` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x702248` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x702248` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x702248` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x702248` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x702248` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x702248` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x702248` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x702248` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x702248` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x702248` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x702248` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x702248` | **PTRSUB** | `(unique, 0x10000c1c, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x702248` | **INT_MULT** | `(unique, 0x10000fbc, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 462 | `0x702248` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1c, 4), (unique, 0x10000fbc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x70224e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 464 | `0x70224e` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x70224e` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x70224e` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x70224e` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x70224e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x70224e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x70224e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x70224e` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x70224e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x70224e` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x70224e` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x70224e` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x70224e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70224e` | **PTRSUB** | `(unique, 0x10000c64, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 489 | `0x70224e` | **INT_MULT** | `(unique, 0x10000fc4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 490 | `0x70224e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c64, 4), (unique, 0x10000fc4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x70225a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 492 | `0x70225a` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x70225a` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x70225a` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x70225a` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x70225a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x70225a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x70225a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x70225a` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x70225a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x70225a` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x70225a` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x70225a` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x70225a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x70225a` | **PTRSUB** | `(unique, 0x10000ca4, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x70225a` | **INT_MULT** | `(unique, 0x10000fcc, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 518 | `0x70225a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca4, 4), (unique, 0x10000fcc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x702260` | **INT_ADD** | `(unique, 0x100017ac, 4)` | `(unique, 0x100016bf, 4), (const, 0x80, 4)` | Integer addition |
| 520 | `0x702260` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 521 | `0x702260` | **FLOAT_DIV** | `(unique, 0x10000138, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 522 | `0x702260` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x702266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 524 | `0x702266` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x702266` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x702266` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x702266` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x702266` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x702266` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x702266` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x702266` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x702266` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x702266` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x702266` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x702266` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x702266` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x702266` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x702266` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x702266` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x702266` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x702266` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x702266` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x702266` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x702266` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x702266` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x702266` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x702266` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x702266` | **PTRSUB** | `(unique, 0x10000ce4, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x702266` | **INT_MULT** | `(unique, 0x10000fd4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 550 | `0x702266` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce4, 4), (unique, 0x10000fd4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x70226c` | **INT2FLOAT** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 552 | `0x702270` | **INT_ADD** | `(unique, 0x100017b0, 4)` | `(unique, 0x100016d4, 4), (const, 0x10, 4)` | Integer addition |
| 553 | `0x702270` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x702270` | **FLOAT_DIV** | `(unique, 0x1000014c, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000158, 4)` | Floating-point division |
| 555 | `0x702270` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 556 | `0x702270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x702273` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 558 | `0x70227f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 559 | `0x702280` | **INT_ADD** | `(unique, 0x100017b4, 4)` | `(unique, 0x100016d4, 4), (const, 0xc, 4)` | Integer addition |
| 560 | `0x702280` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x702280` | **FLOAT_DIV** | `(unique, 0x10000140, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000144, 4)` | Floating-point division |
| 562 | `0x702280` | **INT2FLOAT** | `(unique, 0x10000144, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 563 | `0x702280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x702283` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 565 | `0x702283` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x702283` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x702283` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x702283` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x702283` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x702283` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x702283` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x702283` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x702283` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x702283` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x702283` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x702283` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x702283` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x702283` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x702283` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x702283` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x702283` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x702283` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x702283` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x702283` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x702283` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x702283` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x702283` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x702283` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x702283` | **PTRSUB** | `(unique, 0x10000f34, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 590 | `0x702283` | **INT_MULT** | `(unique, 0x10000fdc, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 591 | `0x702283` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f34, 4), (unique, 0x10000fdc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x702289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 593 | `0x702289` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x702289` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x702289` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x702289` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x702289` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x702289` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x702289` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x702289` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x702289` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x702289` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x702289` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x702289` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x702289` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x702289` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x702289` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x702289` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x702289` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x702289` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x702289` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x702289` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x702289` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x702289` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x702289` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x702289` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x702289` | **PTRSUB** | `(unique, 0x10000f70, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x702289` | **INT_MULT** | `(unique, 0x10000fe4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 619 | `0x702289` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f70, 4), (unique, 0x10000fe4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x70228f` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 621 | `0x70229a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 622 | `0x70229a` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x70229a` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x70229a` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x70229a` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x70229a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x70229a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x70229a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x70229a` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x70229a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x70229a` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x70229a` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x70229a` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x70229a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x70229a` | **PTRSUB** | `(unique, 0x10000de8, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x70229a` | **INT_MULT** | `(unique, 0x10000fec, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 648 | `0x70229a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000de8, 4), (unique, 0x10000fec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x7022a0` | **INT2FLOAT** | `(unique, 0x10000164, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 650 | `0x7022a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 651 | `0x7022a8` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7022a8` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7022a8` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7022a8` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7022a8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7022a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7022a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7022a8` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7022a8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7022a8` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7022a8` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7022a8` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7022a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7022a8` | **PTRSUB** | `(unique, 0x10000e28, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 676 | `0x7022a8` | **INT_MULT** | `(unique, 0x10000ff4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 677 | `0x7022a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e28, 4), (unique, 0x10000ff4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x7022ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 679 | `0x7022ae` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7022ae` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7022ae` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7022ae` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7022ae` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7022ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7022ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7022ae` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7022ae` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7022ae` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7022ae` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7022ae` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7022ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7022ae` | **PTRSUB** | `(unique, 0x10000e68, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 704 | `0x7022ae` | **INT_MULT** | `(unique, 0x10000ffc, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 705 | `0x7022ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e68, 4), (unique, 0x10000ffc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x7022ba` | **INT_ADD** | `(unique, 0x100017b8, 4)` | `(unique, 0x100016bf, 4), (const, 0x80, 4)` | Integer addition |
| 707 | `0x7022ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 708 | `0x7022ba` | **FLOAT_DIV** | `(unique, 0x1000016c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 709 | `0x7022ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x7022c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 711 | `0x7022c6` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7022c6` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7022c6` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7022c6` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7022c6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7022c6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7022c6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7022c6` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7022c6` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7022c6` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7022c6` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7022c6` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7022c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7022c6` | **PTRSUB** | `(unique, 0x10000ea8, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x7022c6` | **INT_MULT** | `(unique, 0x10001004, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 737 | `0x7022c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ea8, 4), (unique, 0x10001004, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x7022cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 739 | `0x7022cc` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7022cc` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7022cc` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7022cc` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7022cc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7022cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7022cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7022cc` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7022cc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7022cc` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7022cc` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7022cc` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7022cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7022cc` | **PTRSUB** | `(unique, 0x10000d24, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 764 | `0x7022cc` | **INT_MULT** | `(unique, 0x1000100c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 765 | `0x7022cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d24, 4), (unique, 0x1000100c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x7022d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 767 | `0x7022d2` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7022d2` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7022d2` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7022d2` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7022d2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7022d2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7022d2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7022d2` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7022d2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7022d2` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7022d2` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7022d2` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7022d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7022d2` | **PTRSUB** | `(unique, 0x10000ee8, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 792 | `0x7022d2` | **INT_MULT** | `(unique, 0x10001014, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 793 | `0x7022d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee8, 4), (unique, 0x10001014, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x7022d8` | **INT_ADD** | `(unique, 0x100017bc, 4)` | `(unique, 0x100016d4, 4), (const, 0x10, 4)` | Integer addition |
| 795 | `0x7022d8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x7022d8` | **INT2FLOAT** | `(unique, 0x10000be5, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 797 | `0x7022d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x7022e3` | **FLOAT_DIV** | `(unique, 0x10000bd1, 4)` | `(unique, 0x10000bcd, 4), (unique, 0x10000be5, 4)` | Floating-point division |
| | | | | | |
| 799 | `0x7022f3` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 800 | `0x7022fb` | **INT_SDIV** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 801 | `0x7022fd` | **INT_ADD** | `(unique, 0x100017c0, 4)` | `(unique, 0x100016d4, 4), (const, 0xc, 4)` | Integer addition |
| 802 | `0x7022fd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x7022fd` | **INT2FLOAT** | `(unique, 0x10000bc1, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 804 | `0x7022fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x702303` | **FLOAT_DIV** | `(unique, 0x10000bad, 4)` | `(unique, 0x10000ba9, 4), (unique, 0x10000bc1, 4)` | Floating-point division |
| | | | | | |
| 806 | `0x702305` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 807 | `0x702305` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x702305` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x702305` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x702305` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x702305` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x702305` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x702305` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x702305` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x702305` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x702305` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x702305` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x702305` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x702305` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x702305` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x702305` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x702305` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x702305` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x702305` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x702305` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x702305` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x702305` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x702305` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x702305` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x702305` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x702305` | **PTRSUB** | `(unique, 0x10000d74, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 832 | `0x702305` | **INT_MULT** | `(unique, 0x1000101c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 833 | `0x702305` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d74, 4), (unique, 0x1000101c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 834 | `0x70230b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 835 | `0x70230b` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x70230b` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x70230b` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x70230b` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x70230b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x70230b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x70230b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x70230b` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x70230b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x70230b` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x70230b` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x70230b` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x70230b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x70230b` | **PTRSUB** | `(unique, 0x10000db0, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 860 | `0x70230b` | **INT_MULT** | `(unique, 0x10001024, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 861 | `0x70230b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000db0, 4), (unique, 0x10001024, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x702311` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 863 | `0x702311` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x702311` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x702311` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x702311` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x702311` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x702311` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x702311` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x702311` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x702311` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x702311` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x702311` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x702311` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x702311` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x702311` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x702311` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x702311` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x702311` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x702311` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x702311` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x702311` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x702311` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x702311` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x702311` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x702311` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x702311` | **PTRSUB** | `(unique, 0x10000c20, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 888 | `0x702311` | **INT_MULT** | `(unique, 0x1000102c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 889 | `0x702311` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c20, 4), (unique, 0x1000102c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)