# P-code Listing: `FUN_0058d490`

> **Function:** `FUN_0058d490` | **Entry:** `0x58d490` | **Total ops:** 254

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
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0058aa50` | `0x58aa50` | — | [method.md](../FUN_0058aa50_0x58aa50/method.md) | No |
| `FUN_0058c080` | `0x58c080` | — | [method.md](../FUN_0058c080_0x58c080/method.md) | No |
| `FUN_0058c250` | `0x58c250` | — | [method.md](../FUN_0058c250_0x58c250/method.md) | No |
| `FUN_0058d240` | `0x58d240` | — | [method.md](../FUN_0058d240_0x58d240/method.md) | No |
| `FUN_0058cc80` | `0x58cc80` | — | [method.md](../FUN_0058cc80_0x58cc80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58d499` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x58d499` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x58d499` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x58d499` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x58d499` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x58d499` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x58d499` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58d499` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x58d499` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58d499` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58d499` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58d499` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58d499` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58d499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x58d4a6` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x58d4a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x58d4a6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x58d4a6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58d4a6` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58d4a6` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58d4a6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58d4a6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58d4a6` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58d4a6` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58d4a6` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58d4a6` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58d4a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58d4a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x58d4b3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 29 | `0x58d4b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x58d4b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x58d4b3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58d4b3` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58d4b3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58d4b3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58d4b3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58d4b3` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58d4b3` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58d4b3` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58d4b3` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58d4b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58d4b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x58d4be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x58d4c0` | **CBRANCH** | `` | `(ram, 0x58d575, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x58d4c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x58d4cd` | **CBRANCH** | `` | `(ram, 0x58d575, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x58d4d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x58d4da` | **CBRANCH** | `` | `(ram, 0x58d575, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x58d4e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 49 | `0x58d4e4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58d4e4` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58d4e4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58d4e4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58d4e4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58d4e4` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58d4e4` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58d4e4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58d4e4` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58d4e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x58d4ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x58d4ee` | **CBRANCH** | `` | `(ram, 0x58d51e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x58d4f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 62 | `0x58d4f4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58d4f4` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58d4f4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58d4f4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58d4f4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58d4f4` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58d4f4` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58d4f4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58d4f4` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58d4f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x58d4f9` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 73 | `0x58d4f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x58d4f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x58d502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x58d505` | **CBRANCH** | `` | `(ram, 0x58d547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x58d50b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 78 | `0x58d50b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58d50b` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58d50b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58d50b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58d50b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58d50b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58d50b` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58d50b` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58d50b` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58d50b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x58d510` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 89 | `0x58d510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x58d510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x58d519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x58d51c` | **CBRANCH** | `` | `(ram, 0x58d547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (ram, 0xbaa3f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x58d51e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x58d523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x58d525` | **CBRANCH** | `` | `(ram, 0x58d547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x58d52c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x58d52e` | **CBRANCH** | `` | `(ram, 0x58d547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x58d535` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x58d537` | **CBRANCH** | `` | `(ram, 0x58d547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x58d53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x58d540` | **CBRANCH** | `` | `(ram, 0x58d547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x58d542` | **CALL** | `` | `(ram, 0x58aa50, 8)` | Direct function call |
| 112 | `0x58d542` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58d542` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58d542` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58d542` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58d542` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58d542` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58d542` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58d542` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58d542` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58d542` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1), (ram, 0xa44488, 1...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (ram, 0xbaa3f8, 1), (ram, 0xbaa3f8, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x58d547` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x58d54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaacc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x58d54e` | **CBRANCH** | `` | `(ram, 0x58d55a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x58d552` | **CALL** | `` | `(ram, 0x58c080, 8), (const, 0x0, 4)` | Direct function call |
| 135 | `0x58d552` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58d552` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58d552` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58d552` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58d552` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58d552` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58d552` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58d552` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58d552` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58d552` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (ram, 0xbaa3f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x58d55a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x58d55f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44488, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x58d561` | **CBRANCH** | `` | `(ram, 0x58d568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x58d563` | **CALL** | `` | `(ram, 0x58c250, 8)` | Direct function call |
| 158 | `0x58d563` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58d563` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58d563` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58d563` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58d563` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58d563` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58d563` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58d563` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58d563` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58d563` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x58d568` | **CALL** | `` | `(ram, 0x58d240, 8)` | Direct function call |
| 169 | `0x58d568` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x58d568` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x58d568` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x58d568` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x58d568` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x58d568` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x58d568` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (ram, 0xbaa3f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x58d568` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x58d568` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x58d568` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58d568` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x58d56f` | **CALL** | `` | `(ram, 0x58cc80, 8), (const, 0x0, 4)` | Direct function call |
| 190 | `0x58d56f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58d56f` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58d56f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58d56f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58d56f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58d56f` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58d56f` | **INDIRECT** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58d56f` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58d56f` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58d56f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x58d575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 201 | `0x58d575` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 202 | `0x58d575` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 203 | `0x58d575` | **COPY** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1)` | Direct copy/assignment of a value |
| 204 | `0x58d575` | **COPY** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1)` | Direct copy/assignment of a value |
| 205 | `0x58d575` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 206 | `0x58d575` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 207 | `0x58d575` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 208 | `0x58d575` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 209 | `0x58d575` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 210 | `0x58d575` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 211 | `0x58d575` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 212 | `0x58d575` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 213 | `0x58d575` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1)` | Direct copy/assignment of a value |
| 214 | `0x58d575` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1)` | Direct copy/assignment of a value |
| 215 | `0x58d575` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 216 | `0x58d575` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 217 | `0x58d575` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |
| 218 | `0x58d575` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |
| 219 | `0x58d575` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 220 | `0x58d575` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 221 | `0x58d575` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 222 | `0x58d575` | **COPY** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1)` | Direct copy/assignment of a value |
| 223 | `0x58d575` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 224 | `0x58d575` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 225 | `0x58d575` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 226 | `0x58d575` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 227 | `0x58d575` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1)` | Direct copy/assignment of a value |
| 228 | `0x58d575` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 229 | `0x58d575` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |
| 230 | `0x58d575` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 231 | `0x58d575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 232 | `0x58d575` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 233 | `0x58d575` | **COPY** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1)` | Direct copy/assignment of a value |
| 234 | `0x58d575` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 235 | `0x58d575` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 236 | `0x58d575` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 237 | `0x58d575` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 238 | `0x58d575` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1)` | Direct copy/assignment of a value |
| 239 | `0x58d575` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 240 | `0x58d575` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |
| 241 | `0x58d575` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 242 | `0x58d575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 243 | `0x58d575` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 244 | `0x58d575` | **COPY** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1)` | Direct copy/assignment of a value |
| 245 | `0x58d575` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 246 | `0x58d575` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 247 | `0x58d575` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 248 | `0x58d575` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 249 | `0x58d575` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1)` | Direct copy/assignment of a value |
| 250 | `0x58d575` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 251 | `0x58d575` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |
| 252 | `0x58d575` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 253 | `0x58d575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |