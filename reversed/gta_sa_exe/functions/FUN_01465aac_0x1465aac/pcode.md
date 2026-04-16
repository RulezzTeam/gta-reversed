# P-code Listing: `FUN_01465aac`

> **Function:** `FUN_01465aac` | **Entry:** `0x1465aac` | **Total ops:** 214

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8bf28b14, 4)` | — | — | Yes |
| `?` | `(const, 0x5e22d85f, 4)` | — | — | Yes |
| `?` | `(const, 0x7d9c9de, 4)` | — | — | Yes |
| `?` | `(const, 0x740d3c65, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01465c6c` | `0x1465c6c` | — | [method.md](../FUN_01465c6c_0x1465c6c/method.md) | No |
| `FUN_01465cb0` | `0x1465cb0` | — | [method.md](../FUN_01465cb0_0x1465cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1465aaf` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 1 | `0x1465aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x1465aaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1465ab6` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 4 | `0x1465ab6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x1465ab6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1465abd` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 7 | `0x1465abd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x1465abd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1465ac4` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 10 | `0x1465ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x1465ac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1465acb` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 13 | `0x1465acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x1465acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1465ad2` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 16 | `0x1465ad2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x1465ad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1465ad9` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 19 | `0x1465ad9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x1465ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1465ae0` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 22 | `0x1465ae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x1465ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1465ae7` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 25 | `0x1465ae7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x1465ae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1465aee` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 28 | `0x1465aee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x1465aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1465af5` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 31 | `0x1465af5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x1465af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1465afc` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 34 | `0x1465afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x1465afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1465b12` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x1465b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x1465b12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1465b16` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8bf28b14, 4), (unique, 0x17200, 4), (const, 0x8...` | Indirect (virtual/computed) function call |
| | | | | | |
| 40 | `0x1465b1c` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 41 | `0x1465b1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 42 | `0x1465b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1465b1f` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 44 | `0x1465b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x1465b1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 46 | `0x1465b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1465b23` | **CBRANCH** | `` | `(ram, 0x1465b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1465b34` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 49 | `0x1465b34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x1465b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1465b38` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5e22d85f, 4), (unique, 0x17200, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| | | | | | |
| 52 | `0x1465b3e` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 53 | `0x1465b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 54 | `0x1465b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1465b41` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 56 | `0x1465b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x1465b41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x1465b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1465b45` | **CBRANCH** | `` | `(ram, 0x1465b4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1465b54` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 61 | `0x1465b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x1465b54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x1465b58` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7d9c9de, 4), (unique, 0x17200, 4), (const, 0x4,...` | Indirect (virtual/computed) function call |
| | | | | | |
| 64 | `0x1465b5e` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 65 | `0x1465b5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x1465b5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1465b61` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 68 | `0x1465b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x1465b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x1465b61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1465b65` | **CBRANCH** | `` | `(ram, 0x1465b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1465b6c` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 73 | `0x1465b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x1465b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1465b6f` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 76 | `0x1465b6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 77 | `0x1465b6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x1465b72` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 79 | `0x1465b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x1465b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x1465b75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x1465b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x1465b7e` | **CBRANCH** | `` | `(ram, 0x1465b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x1465b82` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 85 | `0x1465b88` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x1465b8d` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 87 | `0x1465b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x1465b8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x1465b90` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 90 | `0x1465b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x1465b90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1465b93` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 93 | `0x1465b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x1465b93` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 95 | `0x1465b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x1465b96` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 97 | `0x1465b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 98 | `0x1465b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1465b99` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 100 | `0x1465b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x1465b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x1465b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 103 | `0x1465b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x454c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x1465ba2` | **CBRANCH** | `` | `(ram, 0x1465bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x1465ba6` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 106 | `0x1465bac` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x1465bb1` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 108 | `0x1465bb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x1465bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x1465bb4` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 111 | `0x1465bb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 112 | `0x1465bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1465bb7` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 114 | `0x1465bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x1465bb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x1465bba` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 117 | `0x1465bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x1465bba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x1465bba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x1465bc1` | **CBRANCH** | `` | `(ram, 0x1465bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x1465bc3` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 122 | `0x1465bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x1465bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x1465bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 125 | `0x1465bd1` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0x714, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 126 | `0x1465bd7` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x1465bdc` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 128 | `0x1465bdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x1465bdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x1465bdf` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 131 | `0x1465bdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x1465bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x1465be2` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 134 | `0x1465be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x1465be2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 136 | `0x1465be2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1465be8` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 138 | `0x1465be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 139 | `0x1465be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1465beb` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 141 | `0x1465beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x1465beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1465bee` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x1465bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x1465bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x1465bf1` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 147 | `0x1465bf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 148 | `0x1465bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x1465bf4` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 150 | `0x1465bf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x1465bf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x1465bf7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 153 | `0x1465bfa` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 154 | `0x1465bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 155 | `0x1465bfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x1465bfd` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 157 | `0x1465bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x1465bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x1465bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1465c01` | **CBRANCH** | `` | `(ram, 0x1465c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1465c03` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x1465c03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x1465c03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x1465c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x1465c08` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 166 | `0x1465c08` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x1465c08` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 168 | `0x1465c08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x1465c0b` | **CBRANCH** | `` | `(ram, 0x1465c1f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x1465c0d` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 171 | `0x1465c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x1465c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1465c10` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 174 | `0x1465c10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x1465c10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x1465c13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 177 | `0x1465c17` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0x7a, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 178 | `0x1465c1d` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x1465c1f` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 180 | `0x1465c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x1465c1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x1465c22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x1465c27` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x1465c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x1465c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x1465c2b` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| | | | | | |
| 187 | `0x1465c33` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 188 | `0x1465c33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x1465c33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x1465c37` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 191 | `0x1465c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x1465c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x1465c3b` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 194 | `0x1465c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x1465c3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x1465c3f` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| | | | | | |
| 197 | `0x1465c47` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 198 | `0x1465c47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x1465c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x1465c4a` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 201 | `0x1465c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x1465c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x1465c4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 204 | `0x1465c51` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 205 | `0x1465c57` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 206 | `0x1465c57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 207 | `0x1465c57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x1465c5e` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 209 | `0x1465c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 210 | `0x1465c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x1465c65` | **CALL** | `` | `(ram, 0x1465c6c, 8)` | Direct function call |
| | | | | | |
| 212 | `0x1465c6a` | **CALL** | `` | `(ram, 0x1465cb0, 8)` | Direct function call |
| 213 | `0x1465c6a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |