# P-code Listing: `FUN_004f7670`

> **Function:** `FUN_004f7670` | **Entry:** `0x4f7670` | **Total ops:** 502

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d8470` | `0x6d8470` | — | [method.md](../FUN_006d8470_0x6d8470/method.md) | No |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| undefined * * | undefined | — |
| undefined4 * | undefined4 | — |
| short | short | — |
| undefined2 | undefined2 | — |
| float | float | — |
| undefined1 | undefined1 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f767f` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 1 | `0x4f767f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4f767f` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4f767f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4f767f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4f7685` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x4f7685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 7 | `0x4f7685` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4f7685` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4f7685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f7688` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 11 | `0x4f7688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x4f7688` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4f7688` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4f7688` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f768e` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 16 | `0x4f768e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x4f768e` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4f768e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4f768e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f7694` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Integer addition |
| 21 | `0x4f7694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x4f7694` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4f7694` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f7694` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f769a` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 26 | `0x4f769a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x4f769a` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f769a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f769a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f76a0` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 31 | `0x4f76a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x4f76a0` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4f76a0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4f76a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f76a6` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 36 | `0x4f76a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x4f76a6` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f76a6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f76a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f76ac` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 41 | `0x4f76ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x4f76ac` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f76ac` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4f76ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4f76b2` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 46 | `0x4f76b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x4f76b2` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f76b2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f76b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4f76b9` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Integer addition |
| 51 | `0x4f76b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 52 | `0x4f76b9` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f76b9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f76b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4f76c0` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 56 | `0x4f76c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x4f76c0` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f76c0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4f76c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4f76c4` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 61 | `0x4f76c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 62 | `0x4f76c4` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f76c4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f76c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4f76cb` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 66 | `0x4f76cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x4f76cb` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4f76cb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4f76cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f76d1` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 71 | `0x4f76d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x4f76d1` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f76d1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f76d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4f76d7` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 76 | `0x4f76d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x4f76d7` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f76d7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4f76d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4f76dd` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 81 | `0x4f76dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x4f76dd` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f76dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4f76dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4f76e3` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 86 | `0x4f76e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x4f76e3` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4f76e3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4f76e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4f76e9` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 91 | `0x4f76e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x4f76e9` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4f76e9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f76e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4f76ef` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0xbd, 4)` | Integer addition |
| 96 | `0x4f76ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x4f76ef` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f76ef` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4f76ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4f76f5` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 101 | `0x4f76f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 102 | `0x4f76f5` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4f76f5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4f76f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4f76fc` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 106 | `0x4f76fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 107 | `0x4f76fc` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4f76fc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4f76fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4f7703` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 111 | `0x4f7703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 112 | `0x4f7703` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4f7703` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4f7703` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4f770a` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x14e, 4)` | Integer addition |
| 116 | `0x4f770a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 117 | `0x4f770a` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4f770a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4f770a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4f7711` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 121 | `0x4f7711` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 122 | `0x4f7711` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4f7711` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4f7711` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4f7718` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4f771a` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 127 | `0x4f771a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4f7720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4), (register, 0x...` | Store value to memory address |
| 129 | `0x4f7720` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4f7720` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4f7720` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f7720` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4f7720` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f7720` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4f7720` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4f7720` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4f7724` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x4f7724` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f7724` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4f7726` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 141 | `0x4f7727` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x4f772e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 143 | `0x4f772e` | **CBRANCH** | `` | `(ram, 0x4f7720, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4f7735` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 145 | `0x4f7735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 146 | `0x4f7735` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4f7735` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4f7735` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4f773b` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 150 | `0x4f773b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 151 | `0x4f773b` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4f773b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4f773b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4f7746` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x156, 4)` | Integer addition |
| 155 | `0x4f7746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 156 | `0x4f7746` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4f7746` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4f7746` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4f774d` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 160 | `0x4f774d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 161 | `0x4f774d` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4f774d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4f774d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4f7754` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 165 | `0x4f7754` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 166 | `0x4f7754` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4f7754` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4f7754` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4f775b` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 170 | `0x4f775b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 171 | `0x4f775b` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4f775b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4f775b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4f7762` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0x234, 4)` | Integer addition |
| 175 | `0x4f7762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 176 | `0x4f7762` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4f7762` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4f7762` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4f7768` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 180 | `0x4f7768` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 181 | `0x4f7768` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4f7768` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4f7768` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4f776e` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 185 | `0x4f776e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 186 | `0x4f776e` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4f776e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4f776e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4f7774` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 190 | `0x4f7774` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x4f7774` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4f7774` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f7774` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4f777a` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 195 | `0x4f777a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x4f777a` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4f777a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4f777a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4f7780` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 200 | `0x4f7780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x4f7780` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f7780` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f7780` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4f7786` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 205 | `0x4f7786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x4f7786` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4f7786` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4f7786` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4f778c` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 210 | `0x4f778c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 211 | `0x4f778c` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4f778c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4f778c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4f7792` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 215 | `0x4f7792` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x4f7792` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4f7792` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4f7792` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4f7798` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 220 | `0x4f7798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x4f7798` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4f7798` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4f7798` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4f779e` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 225 | `0x4f779e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x4f779e` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4f779e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4f779e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4f77a4` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 230 | `0x4f77a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 231 | `0x4f77a4` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4f77a4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4f77a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4f77ae` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 235 | `0x4f77ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 236 | `0x4f77ae` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4f77ae` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4f77ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4f77b4` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 240 | `0x4f77b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x4f77b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4f77b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x4f77bb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe70, 4)` | Integer addition |
| | | | | | |
| 244 | `0x4f77c4` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 245 | `0x4f77c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4f77ca` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x860af0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x4f77ca` | **INT_MULT** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 248 | `0x4f77ca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x10000087, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x4f77d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 250 | `0x4f77d1` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 251 | `0x4f77d1` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x4f77d6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x4f77d6` | **CBRANCH** | `` | `(ram, 0x4f77d8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4f77d6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 255 | `0x4f77d6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 256 | `0x4f77d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 257 | `0x4f77d6` | **BRANCH** | `` | `(ram, 0x4f77d6, 1)` | Unconditional jump to target address |
| 258 | `0x4f77d6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4f77d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4f77d6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4f77d6` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f77d6` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4f77d6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f77d6` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4f77d6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4f77d6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4f77d6` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 268 | `0x4f77d6` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x4f77da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d8470, 8)` | Direct function call |
| 270 | `0x4f77da` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4f77da` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4f77df` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 273 | `0x4f77df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 274 | `0x4f77df` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4f77df` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4f77df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4f77e5` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 278 | `0x4f77e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x4f77e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4f77ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x4f77f0` | **CBRANCH** | `` | `(ram, 0x4f77f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4f77f2` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x9a, 4)` | Integer addition |
| 283 | `0x4f77f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 284 | `0x4f77f2` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4f77f2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4f77f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x4f77f9` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4f77f9` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x4f77fe` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 290 | `0x4f77fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x4f77fe` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 292 | `0x4f77fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4f780a` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 294 | `0x4f780e` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 295 | `0x4f780e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 296 | `0x4f780e` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4f780e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4f780e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x4f7814` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 300 | `0x4f7814` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x4f7814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x4f782b` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 303 | `0x4f7832` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 304 | `0x4f7832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 305 | `0x4f7832` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4f7832` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4f7832` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4f7839` | **BRANCH** | `` | `(ram, 0x4f7841, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x4f783b` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 310 | `0x4f783b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 311 | `0x4f783b` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4f783b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4f783b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x4f7841` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 315 | `0x4f7841` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x4f7841` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4f7841` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4f7841` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x4f784b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x9, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 320 | `0x4f784b` | **CBRANCH** | `` | `(ram, 0x4f7987, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x4f7851` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 322 | `0x4f7851` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x1000018b, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 323 | `0x4f7851` | **CAST** | `(unique, 0x1000018b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x4f7858` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 325 | `0x4f7858` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x4f7858` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x4f785e` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 328 | `0x4f785e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x4f785e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4f7865` | **FLOAT_SUB** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbd50, 4)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x4f786b` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 332 | `0x4f786b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 333 | `0x4f786b` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4f786b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4f786b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4f7872` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 337 | `0x4f7872` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 338 | `0x4f7872` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4f7872` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4f7872` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4f7878` | **BRANCH** | `` | `(ram, 0x4f7912, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x4f787d` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 343 | `0x4f787d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x4f787d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x4f7884` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 346 | `0x4f7884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 347 | `0x4f7884` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4f7884` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4f7884` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x4f788b` | **BRANCH** | `` | `(ram, 0x4f7942, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x4f7890` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 352 | `0x4f7890` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x4f7890` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4f7897` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 355 | `0x4f7897` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 356 | `0x4f7897` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4f7897` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4f7897` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4f789e` | **BRANCH** | `` | `(ram, 0x4f7954, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x4f78a3` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 361 | `0x4f78a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x4f78a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x4f78aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x4f78ae` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 365 | `0x4f78ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 366 | `0x4f78ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x4f78b5` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 368 | `0x4f78b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 369 | `0x4f78b5` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4f78b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4f78b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4f78bc` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 373 | `0x4f78bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 374 | `0x4f78bc` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4f78bc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4f78bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4f78c3` | **CBRANCH** | `` | `(ram, 0x4f7980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x4f78c9` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 379 | `0x4f78c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x4f78c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 381 | `0x4f78c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4f78cf` | **CBRANCH** | `` | `(ram, 0x4f7980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x4f78da` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 384 | `0x4f78da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x4f78da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4f78e1` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 387 | `0x4f78e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 388 | `0x4f78e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x4f78e9` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 390 | `0x4f78e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 391 | `0x4f78e9` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4f78e9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4f78e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x4f78f0` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 395 | `0x4f78f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 396 | `0x4f78f0` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4f78f0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4f78f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4f78f7` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 400 | `0x4f78f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 401 | `0x4f78f7` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4f78f7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4f78f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x4f7901` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 405 | `0x4f7901` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 406 | `0x4f7901` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x4f7904` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 408 | `0x4f7904` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x4f7904` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x4f790b` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 411 | `0x4f790b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 412 | `0x4f790b` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4f790b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4f790b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4f7912` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 416 | `0x4f7912` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x4f7912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 418 | `0x4f7912` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4f7912` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4f7912` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x4f7918` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 422 | `0x4f7918` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x4f7918` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x4f791f` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 425 | `0x4f791f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 426 | `0x4f791f` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4f791f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4f791f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x4f7926` | **CBRANCH** | `` | `(ram, 0x4f7980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x4f7928` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x4f792c` | **CBRANCH** | `` | `(ram, 0x4f7980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x4f792e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x81, 2)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x4f7932` | **BRANCH** | `` | `(ram, 0x4f796e, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x4f7934` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 435 | `0x4f7934` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x4f7934` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x4f793b` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 438 | `0x4f793b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 439 | `0x4f793b` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4f793b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4f793b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x4f7942` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 443 | `0x4f7942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x4f7942` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4f7942` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4f7942` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x4f7948` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbd50, 4)` | Floating-point subtraction |
| | | | | | |
| 448 | `0x4f794e` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 449 | `0x4f794e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 450 | `0x4f794e` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4f794e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4f794e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x4f7954` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 454 | `0x4f7954` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x4f7954` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 456 | `0x4f7954` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4f7954` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4f7954` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x4f795a` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 460 | `0x4f795a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x4f795a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 462 | `0x4f795a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x4f7961` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 464 | `0x4f7961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 465 | `0x4f7961` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4f7961` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4f7961` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x4f7968` | **CBRANCH** | `` | `(ram, 0x4f7980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x4f796a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x4f796e` | **CBRANCH** | `` | `(ram, 0x4f7980, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 471 | `0x4f796e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4f796e` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4f796e` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4f796e` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4f796e` | **BOOL_NEGATE** | `(unique, 0x1000007a, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 476 | `0x4f7970` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4f7970` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4f7970` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x4f7971` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (register, 0x0, 4)` | Direct function call |
| 480 | `0x4f7971` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4f7971` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x4f7979` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 483 | `0x4f7979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 484 | `0x4f7979` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4f7979` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4f7979` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x4f7980` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 488 | `0x4f7980` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 489 | `0x4f7980` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4f7980` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4f7980` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4f7980` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4f7980` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x4f7987` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4f7987` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x4f798b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 497 | `0x4f798b` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 498 | `0x4f798b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 499 | `0x4f798b` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 500 | `0x4f798b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 501 | `0x4f798b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |