# P-code Listing: `FUN_006d16a0`

> **Function:** `FUN_006d16a0` | **Entry:** `0x6d16a0` | **Total ops:** 170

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
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0056eab0` | `0x56eab0` | — | [method.md](../FUN_0056eab0_0x56eab0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609710` | `0x609710` | — | [method.md](../FUN_00609710_0x609710/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_0065da70` | `0x65da70` | — | [method.md](../FUN_0065da70_0x65da70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d16a7` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 1 | `0x6d16a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d16a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d16ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6d16af` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 5 | `0x6d16af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d16b6` | **CBRANCH** | `` | `(ram, 0x6d16be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d16b9` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 8 | `0x6d16b9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d16b9` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6d16be` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6d16be` | **MULTIEQUAL** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (ram, 0xb7cee8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6d16c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 13 | `0x6d16c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d16c5` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6d16c7` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 16 | `0x6d16c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d16c7` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x6d16cc` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 19 | `0x6d16cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6d16cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6d16d4` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 22 | `0x6d16d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6d16d6` | **CBRANCH** | `` | `(ram, 0x6d17d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6d16de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x6d16de` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6d16de` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6d16e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x6d16e8` | **CBRANCH** | `` | `(ram, 0x6d17d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6d16ee` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 30 | `0x6d16ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6d16ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6d16f2` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 33 | `0x6d16f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x6d16f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6d16f8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 36 | `0x6d1705` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 37 | `0x6d1705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 38 | `0x6d1705` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6d1705` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d1705` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d1718` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x6d1726` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x15d, 4), (const, 0x2, 4)` | Direct function call |
| 43 | `0x6d1726` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6d1726` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x6d172b` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 46 | `0x6d172b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x6d172b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6d1734` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 49 | `0x6d1736` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 50 | `0x6d1736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 51 | `0x6d1736` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6d1736` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6d1736` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6d173c` | **BRANCH** | `` | `(ram, 0x6d17d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x6d1741` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x6d174e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6d174e` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d174e` | **INT_MULT** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 59 | `0x6d174e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000160, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6d1754` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d1754` | **INT_MULT** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 62 | `0x6d1754` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000168, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x6d175a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 64 | `0x6d175d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 65 | `0x6d175d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d175d` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6d175f` | **BRANCH** | `` | `(ram, 0x6d17d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x6d1768` | **CALL** | `` | `(ram, 0x56eab0, 8), (const, 0x14, 4)` | Direct function call |
| 69 | `0x6d1768` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6d1768` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6d176d` | **BRANCH** | `` | `(ram, 0x6d17d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x6d176f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cee8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x6d177a` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 74 | `0x6d177e` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4), (const, 0x548, 4)` | Integer addition |
| 75 | `0x6d177e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x6d177e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6d1786` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x6d1789` | **CBRANCH** | `` | `(ram, 0x6d1793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6d178d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(stack, 0x4, 4), (const, 0x548, 4)` | Integer addition |
| 80 | `0x6d178d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x6d178d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6d1793` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4), (const, 0x548, 4)` | Integer addition |
| 83 | `0x6d1793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x6d1793` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6d1793` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d1793` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6d1793` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6d1799` | **BRANCH** | `` | `(ram, 0x6d17d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x6d179d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 90 | `0x6d179d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6d179d` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x6d17a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x6d17a4` | **CBRANCH** | `` | `(ram, 0x6d17b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6d17ac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609710, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 95 | `0x6d17ac` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6d17ac` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x6d17b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x6d17b3` | **CBRANCH** | `` | `(ram, 0x6d17d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6d17b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6d17b5` | **MULTIEQUAL** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (ram, 0xb7cee8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x6d17bc` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x14d, 4), (const, 0x2, 4)` | Direct function call |
| 102 | `0x6d17bc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6d17bc` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x6d17c1` | **BRANCH** | `` | `(ram, 0x6d17d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x6d17cd` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xf5, 4), (const, 0x42200000, 4)` | Direct function call |
| 106 | `0x6d17cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d17cd` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x6d17d5` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 109 | `0x6d17d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x6d17d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 111 | `0x6d17d5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6d17d5` | **MULTIEQUAL** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (ram, 0xb7cee8, 1), (ram, 0xb7cee8, 1...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6d17d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6d17dc` | **CBRANCH** | `` | `(ram, 0x6d1831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6d17de` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 116 | `0x6d17de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6d17de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6d17e4` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x6d17e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x6d17e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6d17e7` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x6d17ed` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 123 | `0x6d17ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6d17f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x6d17f7` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000c7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x6d17ff` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 127 | `0x6d17ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6d17ff` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000c7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 129 | `0x6d17ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6d180a` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 131 | `0x6d180a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6d180a` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000c7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 133 | `0x6d180a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6d1823` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x100000fb, 4), (unique, 0x1...` | Direct function call |
| 135 | `0x6d1823` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6d1823` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x6d182e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 138 | `0x6d182e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 139 | `0x6d182e` | **COPY** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x6d1831` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x6d1831` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6d1831` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6d1834` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x6d1834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x6d1834` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6d1837` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 147 | `0x6d1837` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6d1837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6d183a` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 150 | `0x6d183a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6d183a` | **FLOAT_SUB** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 152 | `0x6d183a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6d1846` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 154 | `0x6d1846` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6d1846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6d1849` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 157 | `0x6d1849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x6d1849` | **FLOAT_SUB** | `(unique, 0x10000127, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 159 | `0x6d1849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6d1852` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 161 | `0x6d1852` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x6d1852` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6d1858` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x6d1865` | **CALL** | `` | `(ram, 0x65da70, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 165 | `0x6d1865` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6d1865` | **INDIRECT** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6d1870` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 168 | `0x6d1870` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 169 | `0x6d1870` | **COPY** | `(ram, 0xb7cee8, 1)` | `(ram, 0xb7cee8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |