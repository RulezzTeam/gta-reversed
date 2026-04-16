_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0050f970`

> **Function:** `FUN_0050f970` | **Entry:** `0x50f970` | **Total ops:** 4043

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00541bd0` | `0x541bd0` | — | [method.md](../FUN_00541bd0_0x541bd0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00540e80` | `0x540e80` | — | [method.md](../FUN_00540e80_0x540e80/method.md) | No |
| `FUN_00540f80` | `0x540f80` | — | [method.md](../FUN_00540f80_0x540f80/method.md) | No |
| `FUN_00509c50` | `0x509c50` | — | [method.md](../FUN_00509c50_0x509c50/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| short | short | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50f97c` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1 | `0x50f97c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x50f97c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50f982` | **INT_ADD** | `(unique, 0x10000a3c, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 4 | `0x50f982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 5 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50f982` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x50f982` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50f982` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50f982` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50f982` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50f982` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50f982` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50f982` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50f982` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50f982` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50f982` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50f982` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50f982` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50f982` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50f982` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50f982` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50f982` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x50f982` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50f982` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50f982` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x50f982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x50f98c` | **INT_ADD** | `(unique, 0x10000a40, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 34 | `0x50f98c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x50f98c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x50f98f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 37 | `0x50f992` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x50f995` | **COPY** | `(unique, 0x100009ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x50f99a` | **CBRANCH** | `` | `(ram, 0x5105b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x50f9a0` | **INT_ADD** | `(unique, 0x10000a44, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 41 | `0x50f9a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x50f9a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x50f9a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x50f9a5` | **CBRANCH** | `` | `(ram, 0x50f9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x50f9a9` | **INT_ADD** | `(unique, 0x10000a48, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 46 | `0x50f9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50f9a9` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50f9a9` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50f9a9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x50f9a9` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50f9a9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x50f9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x50f9ad` | **INT_ADD** | `(unique, 0x10000a4c, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 76 | `0x50f9ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 77 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50f9ad` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x50f9ad` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x50f9ad` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x50f9ad` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x50f9ad` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50f9ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x50f9b1` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 106 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x50f9b1` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x50f9b1` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x50f9b1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x50f9b1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x50f9b1` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x50f9b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x50f9b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x50f9b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x50f9bb` | **CALL** | `` | `(ram, 0x541bd0, 8)` | Direct function call |
| 151 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x50f9bb` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x50f9bb` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x50f9bb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x50f9bb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x50f9bb` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x50f9bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x50f9bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x50f9bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x50f9c0` | **INT_ADD** | `(unique, 0x10000a50, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 196 | `0x50f9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 197 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x50f9c0` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x50f9c0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x50f9c0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x50f9c0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x50f9c0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x50f9c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x50f9c4` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x50f9c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x50f9c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 270 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x50f9c8` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x50f9c8` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x50f9c8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x50f9c8` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x50f9c8` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x50f9c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x50f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x50f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x50f9d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x50f9d2` | **CBRANCH** | `` | `(ram, 0x50f9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x50f9d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 317 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x50f9d8` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x50f9d8` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x50f9d8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x50f9d8` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x50f9d8` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x50f9d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x50f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x50f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x50f9dd` | **INT_ADD** | `(unique, 0x10000a54, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 362 | `0x50f9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x50f9dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x50f9e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x50f9e9` | **CBRANCH** | `` | `(ram, 0x50f9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x50f9eb` | **COPY** | `(unique, 0x100009fe, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x50f9f0` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x50f9f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x50f9f0` | **MULTIEQUAL** | `(unique, 0x100009fd, 1)` | `(unique, 0x100009ff, 1), (unique, 0x100009ff, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x50f9fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x50f9ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x50f9ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x50fa02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x50fa02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x50fa09` | **FLOAT_ADD** | `(unique, 0x1000084d, 4)` | `(ram, 0x8cc7d0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x50fa1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 419 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x50fa1b` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x50fa1b` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x50fa1b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x50fa1b` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x50fa1b` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000084d, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x50fa1b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50fa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x50fa1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x50fa20` | **INT_ADD** | `(unique, 0x10000a58, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 467 | `0x50fa20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x50fa20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x50fa2b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 470 | `0x50fa2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x50fa2d` | **CBRANCH** | `` | `(ram, 0x50faa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x50fa2f` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 473 | `0x50fa2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 474 | `0x50fa2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x50fa39` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| | | | | | |
| 476 | `0x50fa41` | **INT_ADD** | `(unique, 0x10000a6c, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 477 | `0x50fa41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 478 | `0x50fa41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x50fa47` | **FLOAT_SUB** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| | | | | | |
| 480 | `0x50fa4f` | **INT_ADD** | `(unique, 0x10000a70, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 481 | `0x50fa4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x50fa4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x50fa55` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point subtraction |
| | | | | | |
| 484 | `0x50fa5d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 485 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x50fa5d` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x50fa5d` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x50fa5d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x50fa5d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x50fa5d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x50fa5d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x50fa5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x50fa5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x50fa66` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf666666, 4), (unique, 0x100000f7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 533 | `0x50fa71` | **CBRANCH** | `` | `(ram, 0x50fa82, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x50fa73` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 535 | `0x50fa7a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 536 | `0x50fa7a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 537 | `0x50fa80` | **BRANCH** | `` | `(ram, 0x50fa8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 538 | `0x50fa82` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000eb, 4)` | P-code operation |
| | | | | | |
| 539 | `0x50fa86` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000df, 4)` | P-code operation |
| | | | | | |
| 540 | `0x50fa8a` | **CALLOTHER** | `(unique, 0x10000a74, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 541 | `0x50fa8a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000a74, 10)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x50fa8c` | **INT_ADD** | `(unique, 0x10000a7e, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 543 | `0x50fa8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x50fa8c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 545 | `0x50fa8c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 546 | `0x50fa8c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x50fa8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x50fa92` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x50fa9a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 550 | `0x50fa9e` | **BRANCH** | `` | `(ram, 0x50fbb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x50faa5` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 552 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x50faa5` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x50faa5` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x50faa5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x50faa5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x50faa5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x50faa5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x50faa5` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x50faa5` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x50faa5` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x50faa5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x50faa5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x50faa5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x50faa5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x50faa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x50faa5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x50faa5` | **COPY** | `(unique, 0x10000a28, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 600 | `0x50faa5` | **COPY** | `(unique, 0x10000a2c, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x50fabd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb73424, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 602 | `0x50facf` | **CBRANCH** | `` | `(ram, 0x50fae2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x50fad5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb73428, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 604 | `0x50fae0` | **CBRANCH** | `` | `(ram, 0x50fb34, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x50fae4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 606 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x50fae4` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x50fae4` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x50fae4` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x50fae4` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x50fae4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x50fae4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x50fae4` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x50fae4` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x50fae4` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x50fae4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x50fae4` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x50fae4` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x50fae4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x50fae4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x50fae4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x50faec` | **INT_ADD** | `(unique, 0x10000a5c, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 654 | `0x50faec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 655 | `0x50faec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 656 | `0x50faec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x50faf4` | **CBRANCH** | `` | `(ram, 0x50fb34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x50fafa` | **FLOAT_MULT** | `(unique, 0x1000085a, 4)` | `(unique, 0x10000a28, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| | | | | | |
| 659 | `0x50fb04` | **FLOAT_MULT** | `(unique, 0x10000876, 4)` | `(unique, 0x10000a2c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 660 | `0x50fb0a` | **INT_ADD** | `(unique, 0x10000a64, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 661 | `0x50fb0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 662 | `0x50fb0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x50fb10` | **FLOAT_MULT** | `(unique, 0x10000866, 4)` | `(unique, 0xa900, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 664 | `0x50fb1c` | **FLOAT_MULT** | `(unique, 0x10000862, 4)` | `(ram, 0xb6ec1c, 4), (unique, 0x10000866, 4)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x50fb1e` | **FLOAT_MULT** | `(unique, 0x1000085e, 4)` | `(unique, 0x10000862, 4), (unique, 0x1000085a, 4)` | Floating-point multiplication |
| | | | | | |
| 666 | `0x50fb24` | **FLOAT_MULT** | `(unique, 0x1000086a, 4)` | `(unique, 0x10000866, 4), (unique, 0x10000876, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x50fb26` | **FLOAT_MULT** | `(unique, 0x1000086e, 4)` | `(unique, 0x1000086a, 4), (ram, 0xb6ec18, 4)` | Floating-point multiplication |
| | | | | | |
| 668 | `0x50fb32` | **BRANCH** | `` | `(ram, 0x50fbb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 669 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x50fb34` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x50fb34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 716 | `0x50fb36` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 717 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x50fb36` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x50fb36` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x50fb36` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x50fb36` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x50fb36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x50fb36` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x50fb36` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x50fb36` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x50fb36` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x50fb36` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x50fb36` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x50fb36` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x50fb36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x50fb36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x50fb36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x50fb40` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540e80, 8)` | Direct function call |
| 765 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x50fb40` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x50fb40` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x50fb40` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x50fb40` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x50fb40` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x50fb40` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x50fb40` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x50fb40` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x50fb40` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x50fb40` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x50fb40` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x50fb40` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x50fb40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x50fb40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x50fb40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 812 | `0x50fb45` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 813 | `0x50fb48` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 814 | `0x50fb50` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 815 | `0x50fb58` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 816 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x50fb58` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x50fb58` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x50fb58` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x50fb58` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x50fb58` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x50fb58` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x50fb58` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x50fb58` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x50fb58` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x50fb58` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x50fb58` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x50fb58` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x50fb58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x50fb58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x50fb58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x50fb62` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540f80, 8)` | Direct function call |
| 864 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x50fb62` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x1505, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)