# P-code Listing: `FUN_005d1ea0`

> **Function:** `FUN_005d1ea0` | **Entry:** `0x5d1ea0` | **Total ops:** 585

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `?` | `(ram, 0x8a5cc4, 4)` | — | — | Yes |
| `?` | `(ram, 0x8a5cc0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5d1ea9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d1ea9` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5d1ea9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5d1eab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 50 | `0x5d1eab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d1eab` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5d1eb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5d1eb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5d1ebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5d1ebc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5d1ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5d1ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5d1ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5d1ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5d1ecd` | **CALL** | `` | `(ram, 0x59af40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 61 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d1ecd` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(unique, 0x17000, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d1ecd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5d1ed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x5d1ed2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5d1edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x5d1edb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x5d1ee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 115 | `0x5d1ee7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5d1ee7` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5d1ef2` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x85, 4)` | Integer addition |
| 118 | `0x5d1ef2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x5d1ef2` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 120 | `0x5d1ef2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5d1efe` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (const, 0x86, 4)` | Integer addition |
| 122 | `0x5d1efe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x5d1efe` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 124 | `0x5d1efe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5d1f0a` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (const, 0x87, 4)` | Integer addition |
| 126 | `0x5d1f0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x5d1f0a` | **CAST** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 128 | `0x5d1f0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5d1f15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| 130 | `0x5d1f15` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5d1f15` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5d1f21` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x89, 4)` | Integer addition |
| 133 | `0x5d1f21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x5d1f21` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 135 | `0x5d1f21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5d1f2d` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x8a, 4)` | Integer addition |
| 137 | `0x5d1f2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x5d1f2d` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 139 | `0x5d1f2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5d1f38` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x8b, 4)` | Integer addition |
| 141 | `0x5d1f38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x5d1f38` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x5d1f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x5d1f44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| 145 | `0x5d1f44` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5d1f44` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5d1f50` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (const, 0x8d, 4)` | Integer addition |
| 148 | `0x5d1f50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x5d1f50` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 150 | `0x5d1f50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5d1f56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x5d1f62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 153 | `0x5d1f62` | **INDIRECT** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5d1f62` | **INDIRECT** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5d1f62` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5d1f62` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5d1f62` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5d1f62` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5d1f62` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5d1f62` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(register, 0x206, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(unique, 0x17000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(unique, 0x17200, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(unique, 0x17200, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5d1f62` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5d1f62` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5d1f62` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x5d1f67` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x8e, 4)` | Integer addition |
| 203 | `0x5d1f67` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x5d1f67` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 205 | `0x5d1f67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5d1f6e` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4), (const, 0x10a, 4)` | Integer addition |
| 207 | `0x5d1f6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 208 | `0x5d1f6e` | **INDIRECT** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5d1f6e` | **INDIRECT** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5d1f6e` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5d1f6e` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5d1f6e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5d1f6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5d1f75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 228 | `0x5d1f75` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x5d1f75` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5d1f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x5d1f81` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x5d1f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x5d1f8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x5d1f9a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xf6c36300, 4), (unique, 0x10000130, 4)` | Unsigned integer less-than (<) |
| 235 | `0x5d1f9a` | **CBRANCH** | `` | `(ram, 0x5d1fab, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5d1f9a` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5d1fa1` | **COPY** | `(ram, 0xb70158, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5d1fa6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5d1fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x5d1fab` | **MULTIEQUAL** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (ram, 0xb70158, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5d1fab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5d1fab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x5d1fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x5d1fb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x5d1fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x5d1fc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x5d1fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x5d1fce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x5d1fda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000134, 4)` | Load value from memory address |
| 250 | `0x5d1fda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5d1fda` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5d1fe8` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000138, 4), (const, 0xaa, 4)` | Integer addition |
| 253 | `0x5d1fe8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x5d1fe8` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 255 | `0x5d1fe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x5d1ff5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 257 | `0x5d1ff5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5d1ff5` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5d2003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x5d2003` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x5d200f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x5d200f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x5d201a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x5d201a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x5d2026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x5d2026` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x5d2032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x5d2032` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x5d203d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| 270 | `0x5d203d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5d203d` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x5d2049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x5d2049` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x5d2055` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000148, 4)` | Load value from memory address |
| 275 | `0x5d2055` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x5d2055` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5d2060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x5d2060` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5d206c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 280 | `0x5d206c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x5d206c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5d206c` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x5d2079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x5d2079` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x5d2084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x5d2084` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x5d2090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x5d2090` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x5d209c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 290 | `0x5d209c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x5d209c` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x5d20a7` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (const, 0xe1, 4)` | Integer addition |
| 293 | `0x5d20a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x5d20a7` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 295 | `0x5d20a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x5d20b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x5d20b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x5d20bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x5d20bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x5d20ca` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0xed, 4)` | Integer addition |
| 301 | `0x5d20ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x5d20ca` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 303 | `0x5d20ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5d20d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000164, 4)` | Load value from memory address |
| 305 | `0x5d20d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5d20d6` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5d20e2` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0xee, 4)` | Integer addition |
| 308 | `0x5d20e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x5d20e2` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 310 | `0x5d20e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x5d20ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x5d20ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x5d20f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 314 | `0x5d20f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x5d20f9` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x5d2105` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x135, 4)` | Integer addition |
| 317 | `0x5d2105` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x5d2105` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 319 | `0x5d2105` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5d210b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x5d210d` | **CBRANCH** | `` | `(ram, 0x5d212b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x5d2114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5cc4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x5d2116` | **CBRANCH** | `` | `(ram, 0x5d211c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x5d2118` | **CALLIND** | `` | `(ram, 0x8a5cc4, 4)` | Indirect (virtual/computed) function call |
| 325 | `0x5d2118` | **INDIRECT** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5d2118` | **INDIRECT** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5d2118` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5d2118` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5d2118` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5d2118` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5d2118` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5d2118` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5d2118` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5d2118` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5d2118` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5d2118` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5d2118` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5d2118` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5d2118` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5d2118` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5d2118` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5d2118` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5d2118` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5d2118` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5d2118` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5d2118` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5d2118` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5d2118` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(register, 0x8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5d2118` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5d2118` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5d2118` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5d2118` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5d2118` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5d2118` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(unique, 0x17000, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5d2118` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5d2118` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5d2118` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5d2118` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(unique, 0x17100, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5d2118` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(unique, 0x17100, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5d2118` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(unique, 0x17100, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5d2118` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x5d211a` | **BRANCH** | `` | `(ram, 0x5d212b, 1)` | Unconditional jump to target address |
| | | | | | |
| 375 | `0x5d2121` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96918b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x5d212b` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (const, 0x136, 4)` | Integer addition |
| 377 | `0x5d212b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (ram, 0x8a5cc0, 4), (ram, 0x8a5cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (ram, 0x8a5cc4, 4), (ram, 0x8a5cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(unique, 0x17000, 1), (ram, 0x8cc381, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x8cdee4, 4)` | `(unique, 0x17200, 4), (ram, 0x8cdee4, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(unique, 0x17200, 4), (ram, 0x8cdee8, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (ram, 0x96918a, 1), (ram, 0x96918a, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(unique, 0x17000, 1), (ram, 0x96918c, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb6f0dc, 4)` | `(unique, 0x17200, 4), (ram, 0xb6f0dc, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(unique, 0x17200, 4), (ram, 0xb6f0f0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (ram, 0xb70144, 1), (ram, 0xb70144, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (ram, 0xb7014a, 1), (ram, 0xb7014a, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (ram, 0xb7014b, 1), (ram, 0xb7014b, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (ram, 0xb7014c, 1), (ram, 0xb7014c, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (ram, 0xb7014d, 1), (ram, 0xb7014d, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (ram, 0xb70158, 4), (ram, 0xb70158, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (ram, 0xb7015c, 4), (ram, 0xb7015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x17200, 4), (ram, 0xb72914, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(unique, 0x17000, 1), (ram, 0xb72958, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb72959, 1)` | `(unique, 0x17000, 1), (ram, 0xb72959, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(unique, 0x17000, 1), (ram, 0xb73402, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(unique, 0x17200, 4), (ram, 0xb79e3c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb79e40, 4)` | `(unique, 0x17200, 4), (ram, 0xb79e40, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(unique, 0x17200, 4), (ram, 0xb79e44, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(register, 0x8, 4), (ram, 0xb7c484, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb4c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb58, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb5c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb64, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb9b7ec, 1)` | `(unique, 0x17000, 1), (ram, 0xb9b7ec, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb9b7ed, 1)` | `(unique, 0x17000, 1), (ram, 0xb9b7ed, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xb9b7ee, 1)` | `(unique, 0x17000, 1), (ram, 0xb9b7ee, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xba6774, 4)` | `(unique, 0x17200, 4), (ram, 0xba6774, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(unique, 0x17000, 1), (ram, 0xc0bc15, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc228a0, 4)` | `(unique, 0x17200, 4), (ram, 0xc228a0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(unique, 0x17200, 4), (ram, 0xc8130c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(unique, 0x17200, 4), (ram, 0xc81310, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(unique, 0x17100, 2), (ram, 0xc81318, 2), (unique, 0x1710...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(unique, 0x17100, 2), (ram, 0xc8131c, 2), (unique, 0x1710...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(unique, 0x17100, 2), (ram, 0xc81320, 2), (unique, 0x1710...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5d212b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(unique, 0x17200, 4), (ram, 0xc81324, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5d212b` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 428 | `0x5d212b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x5d2131` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x5d2134` | **CBRANCH** | `` | `(ram, 0x5d2154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x5d213b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5cc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x5d213d` | **CBRANCH** | `` | `(ram, 0x5d2144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x5d213f` | **CALLIND** | `` | `(ram, 0x8a5cc0, 4)` | Indirect (virtual/computed) function call |
| 434 | `0x5d213f` | **INDIRECT** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5d213f` | **INDIRECT** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5d213f` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5d213f` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5d213f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5d213f` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5d213f` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5d213f` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5d213f` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5d213f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5d213f` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5d213f` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5d213f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5d213f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5d213f` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5d213f` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5d213f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5d213f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5d213f` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5d213f` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5d213f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5d213f` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5d213f` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5d213f` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5d213f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5d213f` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5d213f` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5d213f` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5d213f` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5d213f` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5d213f` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5d213f` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5d213f` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5d213f` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5d213f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5d213f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5d213f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x5d2141` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 484 | `0x5d2141` | **COPY** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4)` | Direct copy/assignment of a value |
| 485 | `0x5d2141` | **COPY** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4)` | Direct copy/assignment of a value |
| 486 | `0x5d2141` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 487 | `0x5d2141` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 488 | `0x5d2141` | **COPY** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4)` | Direct copy/assignment of a value |
| 489 | `0x5d2141` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| 490 | `0x5d2141` | **COPY** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1)` | Direct copy/assignment of a value |
| 491 | `0x5d2141` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 492 | `0x5d2141` | **COPY** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4)` | Direct copy/assignment of a value |
| 493 | `0x5d2141` | **COPY** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4)` | Direct copy/assignment of a value |
| 494 | `0x5d2141` | **COPY** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1)` | Direct copy/assignment of a value |
| 495 | `0x5d2141` | **COPY** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1)` | Direct copy/assignment of a value |
| 496 | `0x5d2141` | **COPY** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1)` | Direct copy/assignment of a value |
| 497 | `0x5d2141` | **COPY** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1)` | Direct copy/assignment of a value |
| 498 | `0x5d2141` | **COPY** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1)` | Direct copy/assignment of a value |
| 499 | `0x5d2141` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 500 | `0x5d2141` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 501 | `0x5d2141` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 502 | `0x5d2141` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 503 | `0x5d2141` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 504 | `0x5d2141` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4)` | Direct copy/assignment of a value |
| 505 | `0x5d2141` | **COPY** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4)` | Direct copy/assignment of a value |
| 506 | `0x5d2141` | **COPY** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4)` | Direct copy/assignment of a value |
| 507 | `0x5d2141` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 508 | `0x5d2141` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 509 | `0x5d2141` | **COPY** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1)` | Direct copy/assignment of a value |
| 510 | `0x5d2141` | **COPY** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1)` | Direct copy/assignment of a value |
| 511 | `0x5d2141` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 512 | `0x5d2141` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 513 | `0x5d2141` | **COPY** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4)` | Direct copy/assignment of a value |
| 514 | `0x5d2141` | **COPY** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4)` | Direct copy/assignment of a value |
| 515 | `0x5d2141` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |
| 516 | `0x5d2141` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 517 | `0x5d2141` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 518 | `0x5d2141` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 519 | `0x5d2141` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 520 | `0x5d2141` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 521 | `0x5d2141` | **COPY** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1)` | Direct copy/assignment of a value |
| 522 | `0x5d2141` | **COPY** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1)` | Direct copy/assignment of a value |
| 523 | `0x5d2141` | **COPY** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1)` | Direct copy/assignment of a value |
| 524 | `0x5d2141` | **COPY** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4)` | Direct copy/assignment of a value |
| 525 | `0x5d2141` | **COPY** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1)` | Direct copy/assignment of a value |
| 526 | `0x5d2141` | **COPY** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4)` | Direct copy/assignment of a value |
| 527 | `0x5d2141` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 528 | `0x5d2141` | **COPY** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4)` | Direct copy/assignment of a value |
| 529 | `0x5d2141` | **COPY** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2)` | Direct copy/assignment of a value |
| 530 | `0x5d2141` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 531 | `0x5d2141` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 532 | `0x5d2141` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x5d2149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96918a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x5d2154` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 535 | `0x5d2154` | **COPY** | `(ram, 0x8a5cc0, 4)` | `(ram, 0x8a5cc0, 4)` | Direct copy/assignment of a value |
| 536 | `0x5d2154` | **COPY** | `(ram, 0x8a5cc4, 4)` | `(ram, 0x8a5cc4, 4)` | Direct copy/assignment of a value |
| 537 | `0x5d2154` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 538 | `0x5d2154` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 539 | `0x5d2154` | **COPY** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4)` | Direct copy/assignment of a value |
| 540 | `0x5d2154` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| 541 | `0x5d2154` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5d2154` | **COPY** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1)` | Direct copy/assignment of a value |
| 543 | `0x5d2154` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 544 | `0x5d2154` | **COPY** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4)` | Direct copy/assignment of a value |
| 545 | `0x5d2154` | **COPY** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4)` | Direct copy/assignment of a value |
| 546 | `0x5d2154` | **COPY** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1)` | Direct copy/assignment of a value |
| 547 | `0x5d2154` | **COPY** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1)` | Direct copy/assignment of a value |
| 548 | `0x5d2154` | **COPY** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1)` | Direct copy/assignment of a value |
| 549 | `0x5d2154` | **COPY** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1)` | Direct copy/assignment of a value |
| 550 | `0x5d2154` | **COPY** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1)` | Direct copy/assignment of a value |
| 551 | `0x5d2154` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 552 | `0x5d2154` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 553 | `0x5d2154` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 554 | `0x5d2154` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 555 | `0x5d2154` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 556 | `0x5d2154` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4)` | Direct copy/assignment of a value |
| 557 | `0x5d2154` | **COPY** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4)` | Direct copy/assignment of a value |
| 558 | `0x5d2154` | **COPY** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4)` | Direct copy/assignment of a value |
| 559 | `0x5d2154` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 560 | `0x5d2154` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 561 | `0x5d2154` | **COPY** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1)` | Direct copy/assignment of a value |
| 562 | `0x5d2154` | **COPY** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1)` | Direct copy/assignment of a value |
| 563 | `0x5d2154` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 564 | `0x5d2154` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 565 | `0x5d2154` | **COPY** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4)` | Direct copy/assignment of a value |
| 566 | `0x5d2154` | **COPY** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4)` | Direct copy/assignment of a value |
| 567 | `0x5d2154` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |
| 568 | `0x5d2154` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 569 | `0x5d2154` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 570 | `0x5d2154` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 571 | `0x5d2154` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 572 | `0x5d2154` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 573 | `0x5d2154` | **COPY** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1)` | Direct copy/assignment of a value |
| 574 | `0x5d2154` | **COPY** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1)` | Direct copy/assignment of a value |
| 575 | `0x5d2154` | **COPY** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1)` | Direct copy/assignment of a value |
| 576 | `0x5d2154` | **COPY** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4)` | Direct copy/assignment of a value |
| 577 | `0x5d2154` | **COPY** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1)` | Direct copy/assignment of a value |
| 578 | `0x5d2154` | **COPY** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4)` | Direct copy/assignment of a value |
| 579 | `0x5d2154` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 580 | `0x5d2154` | **COPY** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4)` | Direct copy/assignment of a value |
| 581 | `0x5d2154` | **COPY** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2)` | Direct copy/assignment of a value |
| 582 | `0x5d2154` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 583 | `0x5d2154` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 584 | `0x5d2154` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |