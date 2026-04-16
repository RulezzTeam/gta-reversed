_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b9390`

> **Function:** `FUN_005b9390` | **Entry:** `0x5b9390` | **Total ops:** 1233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558f90` | `0x558f90` | — | [method.md](../FUN_00558f90_0x558f90/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004f3330` | `0x4f3330` | — | [method.md](../FUN_004f3330_0x4f3330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b939f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x5b939f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000114, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b939f` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b939f` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5b93a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5b93a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (const, 0x7, 4)` | Store value to memory address |
| 33 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b93a2` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b93a2` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5b93a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b93a9` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5b93ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5b93ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b93ac` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5b93af` | **CALL** | `(unique, 0x1000011c, 4)` | `(ram, 0x558f90, 8)` | Direct function call |
| 122 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b93af` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b93af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5b93b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x5b93b7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5b93bc` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x5b93bc` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000120, 4)` | Direct copy/assignment of a value |
| 155 | `0x5b93bc` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5b93be` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x5b93be` | **CBRANCH** | `` | `(ram, 0x5b93c0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5b93be` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 159 | `0x5b93be` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 160 | `0x5b93be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 161 | `0x5b93be` | **BRANCH** | `` | `(ram, 0x5b93be, 1)` | Unconditional jump to target address |
| 162 | `0x5b93be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5b93be` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5b93be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5b93be` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b93be` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5b93be` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5b93be` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5b93be` | **COPY** | `(unique, 0x100000e8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 224 | `0x5b93be` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x5b93c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x5b93c7` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x5b93cf` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0xb620c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x5b93d7` | **PTRSUB** | `(stack, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb62980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x5b93df` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x5b93e4` | **PTRADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x110, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5b93e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5b93f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b93f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5b93f0` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5b93f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5b93f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5b93f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5b93f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x5b93f9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| 267 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5b93f9` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x5b93fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 296 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5b93fb` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5b93fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x5b93fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 326 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b93fe` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b93fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x5b9401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 356 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5b9401` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b9401` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x5b9404` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 386 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b9404` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b9404` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x5b940a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 416 | `0x5b940a` | **COPY** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x5b940f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x5b940f` | **CBRANCH** | `` | `(ram, 0x5b9411, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 419 | `0x5b940f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 420 | `0x5b940f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 421 | `0x5b940f` | **BRANCH** | `` | `(ram, 0x5b940f, 1)` | Unconditional jump to target address |
| 422 | `0x5b940f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5b940f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5b940f` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5b940f` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5b940f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x5b940f` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x5b9418` | **COPY** | `(register, 0x4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 483 | `0x5b9418` | **COPY** | `(unique, 0x100000fc, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x5b941d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 485 | `0x5b941d` | **CBRANCH** | `` | `(ram, 0x5b941f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 486 | `0x5b941d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 487 | `0x5b941d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 488 | `0x5b941d` | **BRANCH** | `` | `(ram, 0x5b941d, 1)` | Unconditional jump to target address |
| 489 | `0x5b941d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5b941d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5b941d` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5b941d` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5b941d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x5b941d` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x5b9426` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 550 | `0x5b9426` | **COPY** | `(unique, 0x100000f4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x5b942b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 552 | `0x5b942b` | **CBRANCH** | `` | `(ram, 0x5b942d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5b942b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 554 | `0x5b942b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 555 | `0x5b942b` | **BRANCH** | `` | `(ram, 0x5b942b, 1)` | Unconditional jump to target address |
| 556 | `0x5b942b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5b942b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5b942b` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b942b` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5b942b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x5b942b` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x5b9430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 617 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5b9430` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5b9430` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x5b9433` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0xffffffff...` | Store value to memory address |
| 647 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b9433` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x5b9435` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x17, 4)` | Integer addition |
| 676 | `0x5b9435` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 677 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5b9435` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5b9435` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 706 | `0x5b9435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x5b9439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000130, 4), (const, 0xff, 1)` | Store value to memory address |
| 708 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5b9439` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5b9439` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 737 | `0x5b9439` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x5b943d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 739 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5b943d` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5b943d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x5b9440` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x5b9442` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x5b9445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 771 | `0x5b9445` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x5b9445` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x5b9445` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5b9445` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x5b9445` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x5b9448` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| 831 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5b9448` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 859 | `0x5b944a` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (unique, 0x100000b0, 4)` | Integer addition |
| 860 | `0x5b944a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 1)` | Store value to memory address |
| 861 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5b944a` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5b944a` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 890 | `0x5b944a` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 891 | `0x5b944a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x5b944f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 893 | `0x5b9450` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 894 | `0x5b9456` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 895 | `0x5b9456` | **CBRANCH** | `` | `(ram, 0x5b9445, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x5b9460` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 897 | `0x5b9467` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 898 | `0x5b9473` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 899 | `0x5b9476` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x5b9479` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 901 | `0x5b947c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4), (const...` | Store value to memory address |
| 902 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5b947c` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)