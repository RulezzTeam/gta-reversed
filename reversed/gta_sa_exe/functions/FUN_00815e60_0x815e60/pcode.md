# P-code Listing: `FUN_00815e60`

> **Function:** `FUN_00815e60` | **Entry:** `0x815e60` | **Total ops:** 783

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008057b0` | `0x8057b0` | — | [method.md](../FUN_008057b0_0x8057b0/method.md) | No |
| `FUN_00806990` | `0x806990` | — | [method.md](../FUN_00806990_0x806990/method.md) | No |
| `FUN_007582e0` | `0x7582e0` | — | [method.md](../FUN_007582e0_0x7582e0/method.md) | No |
| `FUN_00806be0` | `0x806be0` | — | [method.md](../FUN_00806be0_0x806be0/method.md) | No |
| `FUN_00805f40` | `0x805f40` | — | [method.md](../FUN_00805f40_0x805f40/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |
| `FUN_00806b30` | `0x806b30` | — | [method.md](../FUN_00806b30_0x806b30/method.md) | No |
| `FUN_00757390` | `0x757390` | — | [method.md](../FUN_00757390_0x757390/method.md) | No |
| `FUN_00757380` | `0x757380` | — | [method.md](../FUN_00757380_0x757380/method.md) | No |
| `FUN_007573e0` | `0x7573e0` | — | [method.md](../FUN_007573e0_0x7573e0/method.md) | No |
| `FUN_0075e9f0` | `0x75e9f0` | — | [method.md](../FUN_0075e9f0_0x75e9f0/method.md) | No |
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |
| `FUN_007facc0` | `0x7facc0` | — | [method.md](../FUN_007facc0_0x7facc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x815e63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| 1 | `0x815e63` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x815e63` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x815e63` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x815e63` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x815e63` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x815e63` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x815e63` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x815e63` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x815e63` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x815e63` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x815e63` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x815e6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x815e6e` | **CBRANCH** | `` | `(ram, 0x815ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x815e71` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x815e71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x120, 4)` | Store value to memory address |
| 23 | `0x815e71` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x815e71` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x815e71` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x815e71` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x815e71` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x815e71` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x815e71` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x815e71` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x815e71` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x815e71` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x815e71` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x815e71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x815e78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| 43 | `0x815e78` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x815e78` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x815e78` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x815e78` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x815e78` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x815e78` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x815e78` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x815e78` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x815e78` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x815e78` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x815e78` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x815e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x815e84` | **CBRANCH** | `` | `(ram, 0x815e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x815e86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7582e0, 8)` | Direct function call |
| 64 | `0x815e86` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x815e86` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x815e86` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x815e86` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x815e86` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x815e86` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x815e86` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x815e86` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x815e86` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x815e86` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x815e86` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x815e8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 83 | `0x815e8f` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x815e8f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x815e8f` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x815e95` | **CALL** | `` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x815e95` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x815e95` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x815e95` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x815e95` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x815e95` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x815e95` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x815e95` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x815e95` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x815e95` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x815e95` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x815e95` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x815e9d` | **BRANCH** | `` | `(ram, 0x815eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x815ea0` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x0, 4)` | Direct function call |
| 122 | `0x815ea0` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x815ea0` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x815ea0` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x815ea8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (ram, 0xc9abc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (ram, 0xc9abc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x815ea8` | **MULTIEQUAL** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (ram, 0xc9abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x815eaa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (ram, 0xc9abc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (ram, 0xc9abc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x815eaa` | **MULTIEQUAL** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (ram, 0xc9abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x815eb0` | **CALL** | `(unique, 0x10000229, 4)` | `(ram, 0x7582e0, 8)` | Direct function call |
| 177 | `0x815eb0` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x815eb0` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(unique, 0x1000021d, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x815eb0` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x815eb0` | **COPY** | `(unique, 0x1000021d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 196 | `0x815eb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x815eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x815ec1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806b30, 8), (ram, 0xc9ab8c, 4), (unique, 0x17200,...` | Direct function call |
| 199 | `0x815ec1` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x815ec1` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x815ec1` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x815ec9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x757390, 8), (register, 0x0, 4)` | Direct function call |
| 218 | `0x815ec9` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x815ec9` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x815ec9` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x815ed9` | **CALL** | `` | `(ram, 0x757380, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 237 | `0x815ed9` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x815ed9` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(register, 0x0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x815ed9` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x815ed9` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0x8160a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x815ee4` | **CALL** | `` | `(ram, 0x7573e0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 257 | `0x815ee4` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x815ee4` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x815ee4` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x815ee4` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0x815c20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x815eec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| 277 | `0x815eec` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x815eec` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x815eec` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x815eec` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x815eec` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x815eec` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x815eec` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x815eec` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x815eec` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x815eec` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x815eec` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x815ef3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x815ef5` | **CBRANCH** | `` | `(ram, 0x815f2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x815ef8` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 298 | `0x815ef8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x120, 4)` | Store value to memory address |
| 299 | `0x815ef8` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x815ef8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x815ef8` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x815ef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x815eff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| 319 | `0x815eff` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x815eff` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x815eff` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x815eff` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x815eff` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x815eff` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x815eff` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x815eff` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x815eff` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x815eff` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x815eff` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x815f09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x815f0b` | **CBRANCH** | `` | `(ram, 0x815f26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x815f0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75e9f0, 8)` | Direct function call |
| 340 | `0x815f0d` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x815f0d` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x815f0d` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x815f16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 359 | `0x815f16` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x815f16` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x815f16` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x815f16` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x815f16` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x815f16` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x815f16` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x815f16` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x815f16` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x815f16` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x815f16` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x815f1c` | **CALL** | `` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| 378 | `0x815f1c` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x815f1c` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x815f1c` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x815f24` | **BRANCH** | `` | `(ram, 0x815f31, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x815f27` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x0, 4)` | Direct function call |
| 398 | `0x815f27` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x815f27` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x815f27` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x815f27` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x815f27` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x815f27` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x815f27` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x815f27` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x815f27` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x815f27` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x815f27` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x815f2f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (ram, 0xc9abc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (ram, 0xc9abc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x815f2f` | **MULTIEQUAL** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (ram, 0xc9abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x815f31` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x815f31` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x815f31` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (ram, 0xc9abc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (ram, 0xc9abc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x815f31` | **MULTIEQUAL** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (ram, 0xc9abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x815f37` | **CALL** | `(unique, 0x10000231, 4)` | `(ram, 0x75e9f0, 8)` | Direct function call |
| 453 | `0x815f37` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x815f37` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x815f37` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x815f37` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(unique, 0x10000221, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x815f37` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x815f37` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x815f37` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x815f37` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x815f37` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x815f37` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x815f37` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x815f37` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 472 | `0x815f37` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x815f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 474 | `0x815f47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806b30, 8), (ram, 0xc9ab90, 4), (unique, 0x17200,...` | Direct function call |
| 475 | `0x815f47` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x815f47` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x815f47` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x815f47` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x815f47` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x815f47` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x815f47` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x815f47` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x815f47` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x815f47` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x815f47` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x815f4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x757390, 8), (register, 0x0, 4)` | Direct function call |
| 494 | `0x815f4f` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x815f4f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x815f4f` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x815f5f` | **CALL** | `` | `(ram, 0x757380, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 513 | `0x815f5f` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x815f5f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x815f5f` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x815f5f` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0x816120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x815f6a` | **CALL** | `` | `(ram, 0x7573e0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 533 | `0x815f6a` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x815f6a` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x815f6a` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x815f6a` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0x815c20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x815f72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fad20, 8)` | Direct function call |
| 553 | `0x815f72` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x815f72` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x815f72` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x815f72` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x815f72` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x815f72` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x815f72` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x815f72` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x815f72` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x815f72` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x815f72` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x815f77` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Integer addition |
| 572 | `0x815f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 573 | `0x815f77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x815f7d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 575 | `0x815f80` | **COPY** | `(ram, 0xc9abbc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x815f86` | **CBRANCH** | `` | `(ram, 0x815fbb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x815f88` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Integer addition |
| 578 | `0x815f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 579 | `0x815f88` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 580 | `0x815f88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x815f8f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 582 | `0x815f98` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Integer addition |
| 583 | `0x815f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 584 | `0x815f98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x815f9e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 586 | `0x815faa` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Integer addition |
| 587 | `0x815faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x815faa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x815fb0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 590 | `0x815fb9` | **BRANCH** | `` | `(ram, 0x815fdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x815fbb` | **COPY** | `(ram, 0xc9abac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x815fc1` | **COPY** | `(ram, 0xc9abb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x815fc7` | **COPY** | `(ram, 0xc9abb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x815fcd` | **COPY** | `(ram, 0xc9abb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x815fd3` | **COPY** | `(ram, 0x8e29c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x815fd9` | **COPY** | `(ram, 0x8e29c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x815fdf` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Integer addition |
| 598 | `0x815fdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 599 | `0x815fdf` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x815fdf` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x815fdf` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(unique, 0x48c00, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x815fdf` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(register, 0x8, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x815fdf` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(register, 0x4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x815fdf` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x815fdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x815fe5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 607 | `0x815feb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x100, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 608 | `0x815ff1` | **CBRANCH** | `` | `(ram, 0x816063, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x815ffd` | **COPY** | `(ram, 0xc9abc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x816007` | **CALL** | `` | `(ram, 0x7facc0, 8), (unique, 0x100001ed, 4), (unique, 0x1...` | Direct function call |
| 611 | `0x816007` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x816007` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x816007` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x816007` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x816007` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x816007` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x816007` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x816007` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x816007` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x816007` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x816007` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x816007` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x816007` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x816007` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x816007` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(unique, 0x17200, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x816007` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x816007` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x816007` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x816007` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0x8852f0, 4)` | Pointer subtraction or struct field offset access |
| 630 | `0x816007` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0xc9ab94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 631 | `0x816016` | **CALL** | `` | `(ram, 0x7facc0, 8), (unique, 0x100001f1, 4), (unique, 0x1...` | Direct function call |
| 632 | `0x816016` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x816016` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x816016` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x816016` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x816016` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x816016` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x816016` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x816016` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x816016` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x816016` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x816016` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x816016` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x816016` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x816016` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x816016` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x816016` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x816016` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x816016` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x816016` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x885350, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x816016` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0xc9ab98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 652 | `0x816025` | **CALL** | `` | `(ram, 0x7facc0, 8), (unique, 0x100001f5, 4), (unique, 0x1...` | Direct function call |
| 653 | `0x816025` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x816025` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x816025` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x816025` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x816025` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x816025` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x816025` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x816025` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x816025` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x816025` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x816025` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x816025` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x816025` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x816025` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x816025` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x816025` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x816025` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x816025` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x816025` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0x8853a0, 4)` | Pointer subtraction or struct field offset access |
| 672 | `0x816025` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0xc9ab9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 673 | `0x816034` | **CALL** | `` | `(ram, 0x7facc0, 8), (unique, 0x100001f9, 4), (unique, 0x1...` | Direct function call |
| 674 | `0x816034` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x816034` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x816034` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x816034` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x816034` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x816034` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x816034` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x816034` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x816034` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x816034` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x816034` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x816034` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x816034` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x816034` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x816034` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x816034` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x816034` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x816034` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x816034` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0x8853e0, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x816034` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0xc9aba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x816043` | **CALL** | `` | `(ram, 0x7facc0, 8), (unique, 0x100001fd, 4), (unique, 0x1...` | Direct function call |
| 695 | `0x816043` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x816043` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x816043` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x816043` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x816043` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x816043` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x816043` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x816043` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x816043` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x816043` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x816043` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x816043` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x816043` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x816043` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x816043` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x816043` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x816043` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x816043` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x816043` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0x885468, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x816043` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0xc9aba4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x816052` | **CALL** | `` | `(ram, 0x7facc0, 8), (unique, 0x10000201, 4), (unique, 0x1...` | Direct function call |
| 716 | `0x816052` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x816052` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x816052` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x816052` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x816052` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x816052` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x816052` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x816052` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x816052` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x816052` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x816052` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x816052` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x816052` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x816052` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x816052` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x816052` | **INDIRECT** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x816052` | **INDIRECT** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x816052` | **INDIRECT** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x816052` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0x885518, 4)` | Pointer subtraction or struct field offset access |
| 735 | `0x816052` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0xc9aba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 736 | `0x81605a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x816062` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 738 | `0x816062` | **COPY** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4)` | Direct copy/assignment of a value |
| 739 | `0x816062` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 740 | `0x816062` | **COPY** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4)` | Direct copy/assignment of a value |
| 741 | `0x816062` | **COPY** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4)` | Direct copy/assignment of a value |
| 742 | `0x816062` | **COPY** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4)` | Direct copy/assignment of a value |
| 743 | `0x816062` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 744 | `0x816062` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 745 | `0x816062` | **COPY** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4)` | Direct copy/assignment of a value |
| 746 | `0x816062` | **COPY** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4)` | Direct copy/assignment of a value |
| 747 | `0x816062` | **COPY** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4)` | Direct copy/assignment of a value |
| 748 | `0x816062` | **COPY** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4)` | Direct copy/assignment of a value |
| 749 | `0x816062` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 750 | `0x816062` | **COPY** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4)` | Direct copy/assignment of a value |
| 751 | `0x816062` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| 752 | `0x816062` | **COPY** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4)` | Direct copy/assignment of a value |
| 753 | `0x816062` | **COPY** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4)` | Direct copy/assignment of a value |
| 754 | `0x816062` | **COPY** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4)` | Direct copy/assignment of a value |
| 755 | `0x816062` | **COPY** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x816064` | **COPY** | `(ram, 0xc9abc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x81606a` | **COPY** | `(ram, 0xc9ab94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x816070` | **COPY** | `(ram, 0xc9ab98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x816076` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x81607c` | **COPY** | `(ram, 0xc9aba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x816082` | **COPY** | `(ram, 0xc9aba4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x816088` | **COPY** | `(ram, 0xc9aba8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x81608f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x816095` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 765 | `0x816095` | **COPY** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4)` | Direct copy/assignment of a value |
| 766 | `0x816095` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 767 | `0x816095` | **COPY** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4)` | Direct copy/assignment of a value |
| 768 | `0x816095` | **COPY** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4)` | Direct copy/assignment of a value |
| 769 | `0x816095` | **COPY** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4)` | Direct copy/assignment of a value |
| 770 | `0x816095` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 771 | `0x816095` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 772 | `0x816095` | **COPY** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4)` | Direct copy/assignment of a value |
| 773 | `0x816095` | **COPY** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4)` | Direct copy/assignment of a value |
| 774 | `0x816095` | **COPY** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4)` | Direct copy/assignment of a value |
| 775 | `0x816095` | **COPY** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4)` | Direct copy/assignment of a value |
| 776 | `0x816095` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 777 | `0x816095` | **COPY** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4)` | Direct copy/assignment of a value |
| 778 | `0x816095` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| 779 | `0x816095` | **COPY** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4)` | Direct copy/assignment of a value |
| 780 | `0x816095` | **COPY** | `(ram, 0xc9abc0, 4)` | `(ram, 0xc9abc0, 4)` | Direct copy/assignment of a value |
| 781 | `0x816095` | **COPY** | `(ram, 0xc9abc4, 4)` | `(ram, 0xc9abc4, 4)` | Direct copy/assignment of a value |
| 782 | `0x816095` | **COPY** | `(ram, 0xc9abc8, 4)` | `(ram, 0xc9abc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |