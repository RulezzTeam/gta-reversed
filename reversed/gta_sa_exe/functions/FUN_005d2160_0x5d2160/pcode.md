# P-code Listing: `FUN_005d2160`

> **Function:** `FUN_005d2160` | **Entry:** `0x5d2160` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bad0` | `0x59bad0` | — | [method.md](../FUN_0059bad0_0x59bad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2166` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5d2166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d2166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d216c` | **CALL** | `` | `(ram, 0x59bad0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d2171` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(stack, 0x4, 4), (const, 0x13d, 4)` | Integer addition |
| 5 | `0x5d2171` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5d2171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5d2177` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x5d2177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 9 | `0x5d2177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5d217a` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 11 | `0x5d217a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5d217a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5d2181` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 14 | `0x5d2181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 15 | `0x5d2181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5d2185` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 17 | `0x5d2185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x5d2185` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5d218b` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x5d218b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x5d218b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5d218e` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 23 | `0x5d218e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5d218e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5d2193` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 26 | `0x5d2193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5d2193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5d2196` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 29 | `0x5d2196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x5d2196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5d2199` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 32 | `0x5d2199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x5d2199` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5d219f` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 35 | `0x5d219f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x5d219f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d21a2` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 38 | `0x5d21a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x5d21a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5d21a8` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 41 | `0x5d21a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 42 | `0x5d21a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5d21ab` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 44 | `0x5d21ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5d21ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5d21b1` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer addition |
| 47 | `0x5d21b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 48 | `0x5d21b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5d21b4` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (const, 0x145, 4)` | Integer addition |
| 50 | `0x5d21b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x5d21b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5d21ba` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 53 | `0x5d21ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5d21ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5d21bd` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 56 | `0x5d21bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 57 | `0x5d21bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5d21c0` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x5d21c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5d21c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5d21c5` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 62 | `0x5d21c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x5d21c7` | **CBRANCH** | `` | `(ram, 0x5d21cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5d21c9` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 65 | `0x5d21c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x5d21c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5d21cd` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 68 | `0x5d21cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5d21cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5d21d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5d21d0` | **INT_AND** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x5d21d3` | **CBRANCH** | `` | `(ram, 0x5d21d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5d21d5` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 74 | `0x5d21d5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5d21d5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 76 | `0x5d21d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 77 | `0x5d21d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5d21d9` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 79 | `0x5d21d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5d21d9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 81 | `0x5d21d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x5d21d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5d21e0` | **CBRANCH** | `` | `(ram, 0x5d21e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5d21e2` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 85 | `0x5d21e2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5d21e2` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 87 | `0x5d21e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 88 | `0x5d21e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5d21e5` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 90 | `0x5d21e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5d21e5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 92 | `0x5d21e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x5d21e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5d21ec` | **CBRANCH** | `` | `(ram, 0x5d21f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5d21ee` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 96 | `0x5d21ee` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x5d21ee` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 98 | `0x5d21ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 99 | `0x5d21ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5d21f2` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 101 | `0x5d21f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5d21f2` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 103 | `0x5d21f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x5d21f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5d21f9` | **CBRANCH** | `` | `(ram, 0x5d21ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5d21fb` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 107 | `0x5d21fb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5d21fb` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 109 | `0x5d21fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 110 | `0x5d21fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5d21ff` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 112 | `0x5d21ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5d21ff` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 114 | `0x5d21ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x5d21ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5d2206` | **CBRANCH** | `` | `(ram, 0x5d220c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5d2208` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 118 | `0x5d2208` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5d2208` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 120 | `0x5d2208` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 121 | `0x5d2208` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5d220c` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 123 | `0x5d220c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x5d220c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 125 | `0x5d220c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x5d220c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5d2213` | **CBRANCH** | `` | `(ram, 0x5d2219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5d2215` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 129 | `0x5d2215` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5d2215` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 131 | `0x5d2215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 132 | `0x5d2215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5d221b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |