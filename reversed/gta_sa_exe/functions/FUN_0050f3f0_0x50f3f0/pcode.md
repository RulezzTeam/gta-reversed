_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0050f3f0`

> **Function:** `FUN_0050f3f0` | **Entry:** `0x50f3f0` | **Total ops:** 750

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| short * | short | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50f401` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1 | `0x50f401` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50f401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50f404` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x50f407` | **CBRANCH** | `` | `(ram, 0x50f453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x50f415` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 6 | `0x50f415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x50f41b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4447000...` | Store value to memory address |
| 8 | `0x50f41b` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x50f41b` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x50f41b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x50f41b` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50f41b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x50f41b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x50f435` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 15 | `0x50f435` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc46a400...` | Store value to memory address |
| 16 | `0x50f435` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50f435` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50f435` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50f435` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50f435` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50f435` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50f435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x50f438` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 24 | `0x50f438` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x50f43e` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 26 | `0x50f43e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4220000...` | Store value to memory address |
| 27 | `0x50f43e` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50f43e` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x50f43e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50f43e` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50f43e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x50f43e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50f43e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50f441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x50f443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x50f445` | **CBRANCH** | `` | `(ram, 0x50f44d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x50f448` | **CALL** | `` | `(ram, 0x571a00, 8)` | Direct function call |
| 38 | `0x50f448` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50f448` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50f448` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50f448` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x50f448` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x50f448` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x50f44d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x50f44d` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x50f44d` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x50f44d` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x50f44d` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x50f44d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50f44d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x50f44d` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50f44d` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x50f44d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50f44d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x50f44d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x50f44d` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x50f453` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 58 | `0x50f453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x50f453` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x50f453` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x50f453` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x50f453` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x50f453` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x50f453` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x50f453` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x50f453` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x50f453` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50f453` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x50f453` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50f453` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x50f453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x50f463` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3e99999...` | Direct function call |
| 73 | `0x50f463` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x50f463` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x50f463` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x50f463` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50f463` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50f463` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x50f46a` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 80 | `0x50f46a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 81 | `0x50f46a` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x50f46a` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x50f46a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50f46a` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50f46a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x50f46a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x50f46a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x50f474` | **CALL** | `(unique, 0x10000502, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 89 | `0x50f474` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x50f474` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x50f474` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50f474` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x50f474` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x50f474` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x50f474` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x50f479` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x50f47e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 98 | `0x50f47e` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x50f47e` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x50f47e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x50f47e` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x50f47e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x50f47e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x50f483` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 105 | `0x50f483` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x50f483` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x50f483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x50f48b` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 109 | `0x50f48b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x50f48b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x50f491` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 112 | `0x50f494` | **INT2FLOAT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 113 | `0x50f49c` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x100000a9, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x50f4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x50f4a7` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x50f4ad` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 117 | `0x50f4ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x50f4ad` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 119 | `0x50f4ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x50f4b3` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 121 | `0x50f4b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x50f4b3` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50f4b3` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50f4b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50f4b3` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x50f4b3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x50f4b3` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50f4b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x50f4b9` | **INT2FLOAT** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 130 | `0x50f4bd` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000c5, 4), (const, 0x3cd67750, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x50f4c3` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0x3d579436, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x50f4c9` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 133 | `0x50f4c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x50f4c9` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 135 | `0x50f4c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x50f4cf` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 137 | `0x50f4cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 138 | `0x50f4cf` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50f4cf` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x50f4cf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50f4cf` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50f4cf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x50f4cf` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x50f4cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x50f4d5` | **CBRANCH** | `` | `(ram, 0x50f502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x50f4d7` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x50f4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x50f4d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x50f4da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x50f4dc` | **CBRANCH** | `` | `(ram, 0x50f4f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x50f4de` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 152 | `0x50f4de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x50f4de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x50f4e4` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 155 | `0x50f4e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x50f4e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x50f4eb` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 158 | `0x50f4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x50f4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x50f4ee` | **BRANCH** | `` | `(ram, 0x50f518, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x50f4f0` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x50f4f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x50f4f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x50f4f3` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 165 | `0x50f4f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x50f4f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x50f4fd` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 168 | `0x50f4fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x50f4fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x50f500` | **BRANCH** | `` | `(ram, 0x50f518, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x50f502` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 172 | `0x50f502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x50f502` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x50f508` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 175 | `0x50f508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x50f508` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x50f50e` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 178 | `0x50f50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x50f50e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x50f518` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 181 | `0x50f518` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x50f518` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x50f518` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x50f518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x50f518` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x50f52e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc7f1e7, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 187 | `0x50f531` | **CBRANCH** | `` | `(ram, 0x50f53d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x50f533` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 189 | `0x50f533` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc7f1e...` | Store value to memory address |
| 190 | `0x50f533` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x50f533` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x50f533` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x50f533` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x50f533` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x50f533` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x50f533` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x50f53d` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 198 | `0x50f53d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x50f53d` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x50f53d` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x50f53d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x50f53d` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x50f53d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x50f53d` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x50f53d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x50f543` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbfc7f1e7, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 207 | `0x50f54e` | **CBRANCH** | `` | `(ram, 0x50f55c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x50f550` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 209 | `0x50f550` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfc7f1e...` | Store value to memory address |
| 210 | `0x50f550` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x50f550` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x50f550` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x50f550` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x50f550` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x50f550` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x50f550` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x50f55a` | **BRANCH** | `` | `(ram, 0x50f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x50f55e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 219 | `0x50f55e` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x50f55e` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x50f55e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x50f55e` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x50f55e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x50f55e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x50f566` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 226 | `0x50f566` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x50f566` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 228 | `0x50f566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x50f56b` | **CBRANCH** | `` | `(ram, 0x50f59e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x50f573` | **FLOAT_ADD** | `(unique, 0x100003f3, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x50f57f` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (unique, 0x100003f3, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x50f57f` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x50f57f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x50f57f` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x50f57f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x50f57f` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x50f58d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ffe4, 4), (const, 0x428c0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 238 | `0x50f590` | **CBRANCH** | `` | `(ram, 0x50f5c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x50f592` | **COPY** | `(ram, 0xb6ffe4, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x50f59c` | **BRANCH** | `` | `(ram, 0x50f5e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x50f5a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 242 | `0x50f5a0` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x50f5a0` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x50f5a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x50f5a0` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x50f5a0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x50f5a0` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x50f5a8` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 249 | `0x50f5a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x50f5a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 251 | `0x50f5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x50f5ad` | **CBRANCH** | `` | `(ram, 0x50f5bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x50f5b5` | **FLOAT_SUB** | `(unique, 0x100003fb, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 254 | `0x50f5bb` | **BRANCH** | `` | `(ram, 0x50f579, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x50f5bd` | **COPY** | `(ram, 0xb6ffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x50f5c7` | **BRANCH** | `` | `(ram, 0x50f5e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x50f5cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb6ffe4, 4), (const, 0xc28c0000, 4)` | Floating-point less-than |
| | | | | | |
| 258 | `0x50f5da` | **CBRANCH** | `` | `(ram, 0x50f5e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x50f5dc` | **COPY** | `(ram, 0xb6ffe4, 4)` | `(const, 0xc28c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x50f5e6` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x50f5e6` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1), (ram, 0xb7295a, 1...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x50f5e6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x50f5e6` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x50f5e6` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x50f5e6` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x50f5ea` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 267 | `0x50f5ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x50f5f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x50f5f0` | **FLOAT_SUB** | `(unique, 0x100000f9, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 270 | `0x50f5f2` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 271 | `0x50f5f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x50f606` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 273 | `0x50f606` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x50f606` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 275 | `0x50f606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x50f615` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 277 | `0x50f615` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x50f615` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(register, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 279 | `0x50f615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x50f618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 281 | `0x50f618` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x50f618` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x50f618` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x50f618` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x50f618` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x50f618` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x50f61a` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 288 | `0x50f61a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 289 | `0x50f61a` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x50f61a` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x50f61a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x50f61a` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x50f61a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x50f61a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x50f61a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x50f625` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 297 | `0x50f625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 298 | `0x50f625` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x50f625` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x50f625` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x50f625` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x50f625` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x50f625` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x50f625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x50f62a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 306 | `0x50f62a` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x50f62a` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x50f62a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x50f62a` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x50f62a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x50f62a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x50f635` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x50f635` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(ram, 0xb6ffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x50f63d` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 315 | `0x50f63d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x50f63d` | **FLOAT_MULT** | `(unique, 0x1000043c, 4)` | `(ram, 0xb6ffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 317 | `0x50f63d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x50f646` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 319 | `0x50f646` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x50f646` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(ram, 0xb6ffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 321 | `0x50f646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x50f64f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x50f64f` | **FLOAT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x50f651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 325 | `0x50f651` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x50f651` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x50f651` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x50f651` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x50f651` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50f651` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x50f653` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 332 | `0x50f653` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x50f653` | **FLOAT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x1000043c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 334 | `0x50f653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x50f656` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 336 | `0x50f656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 337 | `0x50f656` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x50f656` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x50f656` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x50f656` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x50f656` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x50f656` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x50f656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x50f65d` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 345 | `0x50f65d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x50f65d` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x10000450, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 347 | `0x50f65d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x50f660` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 349 | `0x50f660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 350 | `0x50f660` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x50f660` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x50f660` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x50f660` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x50f660` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x50f660` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x50f660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x50f663` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 358 | `0x50f663` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x50f663` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x50f669` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc3e10000, 4)` | Floating-point less-than |
| | | | | | |
| 361 | `0x50f674` | **CBRANCH** | `` | `(ram, 0x50f680, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x50f676` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 363 | `0x50f676` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc3e1000...` | Store value to memory address |
| 364 | `0x50f676` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x50f676` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x50f676` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x50f676` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x50f676` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x50f676` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x50f676` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x50f680` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x50f680` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x50f680` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x50f680` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x50f680` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x50f680` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x50f682` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 378 | `0x50f682` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x50f682` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x50f682` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x50f682` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x50f682` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x50f682` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x50f68a` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 385 | `0x50f68a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x50f68a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 387 | `0x50f68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x50f68f` | **CBRANCH** | `` | `(ram, 0x50f720, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x50f695` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Integer addition |
| 390 | `0x50f695` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x50f695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 392 | `0x50f695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x50f69a` | **CBRANCH** | `` | `(ram, 0x50f720, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x50f6a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 395 | `0x50f6a4` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x50f6a4` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x50f6a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x50f6a4` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x50f6a4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x50f6a4` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x50f6ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x50f6ae` | **CBRANCH** | `` | `(ram, 0x50f6de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x50f6b4` | **CALL** | `(unique, 0x100005ca, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 404 | `0x50f6b4` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x50f6b4` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x50f6b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x50f6b4` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x50f6b4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x50f6b4` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x50f6b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x50f6b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 412 | `0x50f6c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x50f6cb` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 414 | `0x50f6cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x50f6cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x50f6ce` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 417 | `0x50f6ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x50f6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x50f6d9` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 420 | `0x50f6d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x50f6d9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 422 | `0x50f6d9` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x50f6d9` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x50f6d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x50f6d9` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x50f6d9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x50f6d9` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x50f6d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x50f6dc` | **BRANCH** | `` | `(ram, 0x50f720, 1)` | Unconditional jump to target address |
| | | | | | |
| 430 | `0x50f6de` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 431 | `0x50f6e5` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 432 | `0x50f6e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x50f6e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x50f6eb` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 435 | `0x50f6eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x50f6eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x50f6f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 438 | `0x50f6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x50f6f9` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 440 | `0x50f6f9` | **INT_MULT** | `(unique, 0x100004d2, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 441 | `0x50f6f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ce, 4), (unique, 0x100004d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x50f6ff` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 443 | `0x50f6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x50f6ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x50f702` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x50f704` | **CBRANCH** | `` | `(ram, 0x50f717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x50f706` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 448 | `0x50f706` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 449 | `0x50f706` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x50f706` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x50f706` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x50f706` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x50f706` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x50f706` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x50f706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x50f709` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 457 | `0x50f709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x50f709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x50f70c` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 460 | `0x50f70c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 461 | `0x50f70c` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x50f70c` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x50f70c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50f70c` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x50f70c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x50f70c` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x50f70c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x50f70f` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 469 | `0x50f70f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x50f70f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x50f712` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 472 | `0x50f712` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 473 | `0x50f712` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x50f712` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x50f712` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x50f712` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x50f712` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x50f712` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x50f712` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x50f715` | **BRANCH** | `` | `(ram, 0x50f720, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x50f717` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 482 | `0x50f717` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 483 | `0x50f717` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x50f717` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x50f717` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x50f717` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x50f717` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x50f717` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x50f717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x50f71a` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 491 | `0x50f71a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 492 | `0x50f71a` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x50f71a` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x50f71a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x50f71a` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x50f71a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x50f71a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x50f71a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x50f71d` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 500 | `0x50f71d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 501 | `0x50f71d` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x50f71d` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x50f71d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x50f71d` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x50f71d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x50f71d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x50f71d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x50f720` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x50f720` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x50f720` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1), (ram, 0xb7295a, 1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x50f720` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x50f720` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x50f720` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x50f720` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x50f722` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 516 | `0x50f728` | **FLOAT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 517 | `0x50f736` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42e60000, 4), (unique, 0x100001a1, 4)` | Floating-point less-than |
| | | | | | |
| 518 | `0x50f739` | **CBRANCH** | `` | `(ram, 0x50f763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x50f73b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 520 | `0x50f740` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(unique, 0xa900, 4), (unique, 0x100001bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x50f740` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 522 | `0x50f74c` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001bd, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 523 | `0x50f74e` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 524 | `0x50f75c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42e60000, 4), (unique, 0x100001c9, 4)` | Floating-point less-than |
| | | | | | |
| 525 | `0x50f75f` | **CBRANCH** | `` | `(ram, 0x50f740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x50f761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 527 | `0x50f761` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x50f761` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x50f761` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x50f761` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x50f761` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x50f761` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x50f763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 534 | `0x50f763` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x50f763` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x50f763` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x50f763` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x50f763` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x50f763` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x50f765` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x50f76b` | **FLOAT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 542 | `0x50f771` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ed, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 543 | `0x50f77c` | **CBRANCH** | `` | `(ram, 0x50f7a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x50f77e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 545 | `0x50f780` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(unique, 0xa900, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x50f780` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 547 | `0x50f78c` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000205, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x50f78e` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x1000020d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 549 | `0x50f794` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000211, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 550 | `0x50f79f` | **CBRANCH** | `` | `(ram, 0x50f780, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x50f7a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 552 | `0x50f7a1` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x50f7a1` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x50f7a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x50f7a1` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x50f7a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x50f7a1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x50f7a3` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 559 | `0x50f7a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 560 | `0x50f7a3` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x50f7a3` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x50f7a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x50f7a3` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x50f7a3` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x50f7a3` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x50f7a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x50f7a9` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 568 | `0x50f7af` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 569 | `0x50f7bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42e60000, 4), (unique, 0x10000231, 4)` | Floating-point less-than |
| | | | | | |
| 570 | `0x50f7c0` | **CBRANCH** | `` | `(ram, 0x50f7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x50f7c2` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 572 | `0x50f7c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 573 | `0x50f7c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x50f7c8` | **BRANCH** | `` | `(ram, 0x50f7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x50f7d0` | **MULTIEQUAL** | `(unique, 0x10000249, 4)` | `(unique, 0xa900, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x50f7d0` | **FLOAT_SUB** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 577 | `0x50f7dc` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x1000024d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 578 | `0x50f7de` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 579 | `0x50f7ec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42e60000, 4), (unique, 0x10000259, 4)` | Floating-point less-than |
| | | | | | |
| 580 | `0x50f7ef` | **CBRANCH** | `` | `(ram, 0x50f7d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x50f7f1` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 582 | `0x50f7f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 583 | `0x50f7f1` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x50f7f1` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x50f7f1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x50f7f1` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x50f7f1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x50f7f1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x50f7f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x50f7f7` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 591 | `0x50f7f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 592 | `0x50f7f7` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x50f7f7` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x50f7f7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x50f7f7` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x50f7f7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x50f7f7` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x50f7f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x50f7fd` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x50f803` | **FLOAT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 601 | `0x50f809` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000027d, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 602 | `0x50f814` | **CBRANCH** | `` | `(ram, 0x50f847, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x50f816` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 604 | `0x50f816` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 605 | `0x50f816` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x50f820` | **MULTIEQUAL** | `(unique, 0x10000291, 4)` | `(unique, 0xa900, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x50f820` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000291, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 608 | `0x50f82c` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000295, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 609 | `0x50f82e` | **FLOAT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000029d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 610 | `0x50f834` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002a1, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 611 | `0x50f83f` | **CBRANCH** | `` | `(ram, 0x50f820, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x50f841` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 613 | `0x50f841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 614 | `0x50f841` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x50f841` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x50f841` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x50f841` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x50f841` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x50f841` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x50f841` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x50f847` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x50f847` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x50f847` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x50f847` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x50f847` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x50f847` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 627 | `0x50f849` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 628 | `0x50f849` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x50f849` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x50f849` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x50f849` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x50f849` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x50f849` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x50f850` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 635 | `0x50f850` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x50f850` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x50f850` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x50f850` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x50f850` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x50f850` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x50f858` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 642 | `0x50f858` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x50f858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 644 | `0x50f858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x50f85d` | **CBRANCH** | `` | `(ram, 0x50f866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x50f85f` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 647 | `0x50f85f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x50f85f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 649 | `0x50f85f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x50f864` | **CBRANCH** | `` | `(ram, 0x50f8b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x50f86b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7295a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 652 | `0x50f86d` | **CBRANCH** | `` | `(ram, 0x50f8b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x50f8aa` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (ram, 0xc403f4, 4), ...` | Direct function call |
| 654 | `0x50f8aa` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x50f8aa` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x50f8aa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x50f8aa` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x50f8aa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x50f8aa` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x50f8b2` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x50f8b2` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x50f8b2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x50f8b2` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x50f8b2` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x50f8b2` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 666 | `0x50f8b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa45d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 667 | `0x50f8b9` | **CBRANCH** | `` | `(ram, 0x50f957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x50f8bf` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 669 | `0x50f8bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 670 | `0x50f8bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x50f8c8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 672 | `0x50f8cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 673 | `0x50f8d0` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 674 | `0x50f8d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 675 | `0x50f8d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x50f8d6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 677 | `0x50f8da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 678 | `0x50f8dc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 679 | `0x50f8e5` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 680 | `0x50f8e5` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x50f8e5` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x50f8e5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x50f8e5` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x50f8e5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x50f8e5` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x50f8e5` | **COPY** | `(unique, 0x100004ca, 4)` | `(const, 0x86316c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x50f8ea` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 688 | `0x50f8ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 689 | `0x50f8ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x50f8f3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 691 | `0x50f8f7` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 692 | `0x50f8f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x50f8fd` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 694 | `0x50f8fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 695 | `0x50f8fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x50f903` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 697 | `0x50f907` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 698 | `0x50f90b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 699 | `0x50f90d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 700 | `0x50f916` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 701 | `0x50f916` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x50f916` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x50f916` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x50f916` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x50f916` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x50f916` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x50f916` | **COPY** | `(unique, 0x100004c6, 4)` | `(const, 0x86313c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x50f91b` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 709 | `0x50f91b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 710 | `0x50f91b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x50f921` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 712 | `0x50f921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 713 | `0x50f921` | **FLOAT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 714 | `0x50f921` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x50f92a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x50f92e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000345, 4)` | P-code operation |
| | | | | | |
| 717 | `0x50f932` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 718 | `0x50f932` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 719 | `0x50f932` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x50f938` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 721 | `0x50f938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 722 | `0x50f938` | **FLOAT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 723 | `0x50f938` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x50f93e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000351, 4)` | P-code operation |
| | | | | | |
| 725 | `0x50f942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 726 | `0x50f944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 727 | `0x50f944` | **FLOAT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 728 | `0x50f946` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000035d, 4)` | P-code operation |
| | | | | | |
| 729 | `0x50f94f` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 730 | `0x50f94f` | **INDIRECT** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x50f94f` | **INDIRECT** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x50f94f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x50f94f` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x50f94f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x50f94f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x50f94f` | **COPY** | `(unique, 0x100004c2, 4)` | `(const, 0x86310c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x50f957` | **MULTIEQUAL** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4), (ram, 0xb6ffe4, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)