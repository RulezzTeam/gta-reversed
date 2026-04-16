# P-code Listing: `FUN_005556e0`

> **Function:** `FUN_005556e0` | **Entry:** `0x5556e0` | **Total ops:** 411

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072d9f0` | `0x72d9f0` | — | [method.md](../FUN_0072d9f0_0x72d9f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00514b80` | `0x514b80` | — | [method.md](../FUN_00514b80_0x514b80/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00726df0` | `0x726df0` | — | [method.md](../FUN_00726df0_0x726df0/method.md) | No |
| `FUN_007201c0` | `0x7201c0` | — | [method.md](../FUN_007201c0_0x7201c0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00554fe0` | `0x554fe0` | — | [method.md](../FUN_00554fe0_0x554fe0/method.md) | No |
| `FUN_00553770` | `0x553770` | — | [method.md](../FUN_00553770_0x553770/method.md) | No |
| `FUN_004096c0` | `0x4096c0` | — | [method.md](../FUN_004096c0_0x4096c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5556e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5556ec` | **CBRANCH** | `` | `(ram, 0x5556f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5556ee` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x5556ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5556f1` | **BRANCH** | `` | `(ram, 0x5556f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x5556f3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5556f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x5556f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x555701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x555701` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x555704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x555704` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x55570d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72d9f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 13 | `0x55570d` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x55570d` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x55570d` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55570d` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55570d` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55570d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55570d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55570d` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55570d` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x55570d` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55570d` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55570d` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x55570d` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x55570d` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55570d` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x55570d` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x55570d` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x55570d` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x55570d` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x55570d` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x55570d` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x555715` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x880, 4)` | Bitwise AND |
| 35 | `0x555715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x55571d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 37 | `0x55571d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x555725` | **CBRANCH** | `` | `(ram, 0x555732, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x555727` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x555727` | **INT_AND** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x55572a` | **COPY** | `(ram, 0xb745c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x555730` | **CBRANCH** | `` | `(ram, 0x555739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x555732` | **COPY** | `(ram, 0xb745c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x555739` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x55573b` | **COPY** | `(ram, 0x8cd804, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x555745` | **COPY** | `(ram, 0xb76851, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x55574b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 48 | `0x55574b` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x55574b` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x55574b` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x55574b` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x55574b` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x55574b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x55574b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55574b` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(register, 0x206, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x55574b` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55574b` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55574b` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55574b` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55574b` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55574b` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x55574b` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55574b` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x55574b` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55574b` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x55574b` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55574b` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x55574b` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x555755` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x555757` | **CBRANCH** | `` | `(ram, 0x55583e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x55575d` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 72 | `0x55575d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x55575d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x55575d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x555760` | **CBRANCH** | `` | `(ram, 0x55583e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x55576c` | **CALL** | `(unique, 0x10000166, 10)` | `(ram, 0x514b80, 8), (const, 0x0, 4)` | Direct function call |
| 77 | `0x55576c` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x55576c` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x55576c` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x55576c` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x55576c` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x55576c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x55576c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x55576c` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x55576c` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x55576c` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x55576c` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x55576c` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55576c` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x55576c` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x55576c` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x55576c` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55576c` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x55576c` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x55576c` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x55576c` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x55576c` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55576c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000166, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x555771` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 100 | `0x55577c` | **CALL** | `(unique, 0x10000170, 10)` | `(ram, 0x514b80, 8), (const, 0x2, 4)` | Direct function call |
| 101 | `0x55577c` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x55577c` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x55577c` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x55577c` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x55577c` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x55577c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x55577c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x55577c` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x55577c` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55577c` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55577c` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x55577c` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x55577c` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x55577c` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x55577c` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x55577c` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x55577c` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x55577c` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x55577c` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x55577c` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x55577c` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x55577c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000170, 10)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x555781` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x555781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x555781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x555784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x555786` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 128 | `0x555789` | **CBRANCH** | `` | `(ram, 0x55578e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x55578b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 130 | `0x55578e` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x55578e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x55578e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x55578e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x555791` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x55579d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x5557a0` | **CBRANCH** | `` | `(ram, 0x5557d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5557a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x5557a4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 139 | `0x5557a7` | **CBRANCH** | `` | `(ram, 0x5557ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5557a9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 141 | `0x5557ac` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x5557ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x5557ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 144 | `0x5557ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5557ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5557af` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x5557b1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 148 | `0x5557bb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 149 | `0x5557be` | **CBRANCH** | `` | `(ram, 0x5557da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x5557c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 151 | `0x5557c3` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5557c3` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5557c3` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5557c3` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5557c3` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5557c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5557c3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5557c3` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5557c3` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5557c3` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5557c3` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5557c3` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5557c3` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5557c3` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5557c3` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5557cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x5557cd` | **CBRANCH** | `` | `(ram, 0x5557da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5557cf` | **COPY** | `(ram, 0xb76851, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5557d6` | **BRANCH** | `` | `(ram, 0x5557da, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x5557da` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4), (ram, 0x8cd804, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5557da` | **MULTIEQUAL** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (ram, 0x8cd808, 4), (ram, 0x8cd808, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5557da` | **MULTIEQUAL** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (ram, 0x8cd80c, 4), (ram, 0x8cd80c, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5557da` | **MULTIEQUAL** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (ram, 0x8cd810, 4), (ram, 0x8cd810, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4), (ram, 0xb6f038, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1), (ram, 0xb745c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (ram, 0xb745cc, 4), (ram, 0xb745cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4), (ram, 0xb7683c, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4), (ram, 0xb76848, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (ram, 0xb7684c, 4), (ram, 0xb7684c, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (ram, 0xb76851, 1), (ram, 0xb76851, 1...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5557da` | **MULTIEQUAL** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (ram, 0xb7c548, 4), (ram, 0xb7c548, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x5557df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x5557e1` | **CBRANCH** | `` | `(ram, 0x5557e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5557e3` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 200 | `0x5557e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5557e6` | **BRANCH** | `` | `(ram, 0x5557ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x5557e8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x5557ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x5557ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5557ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x5557f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cd808, 4), (unique, 0x1000018a, 4)` | Floating-point less-than |
| 207 | `0x5557f8` | **CAST** | `(unique, 0x1000018a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5557fb` | **CBRANCH** | `` | `(ram, 0x55583c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5557fd` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0x1000018e, 4), (ram, 0x8cd808, 4)` | Floating-point subtraction |
| 210 | `0x5557fd` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x555809` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(ram, 0x8cd80c, 4), (ram, 0x8cd808, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x55580f` | **FLOAT_DIV** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000136, 4)` | Floating-point division |
| | | | | | |
| 213 | `0x555819` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000fe, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x55581c` | **CBRANCH** | `` | `(ram, 0x555826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x555820` | **COPY** | `(unique, 0x10000132, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x555826` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x55582c` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(ram, 0x8cd810, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 218 | `0x555832` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000126, 4), (unique, 0x10000102, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x555834` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 220 | `0x55583a` | **BRANCH** | `` | `(ram, 0x555844, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x555844` | **MULTIEQUAL** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (ram, 0x8cd808, 4), (ram, 0x8cd808, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x555844` | **MULTIEQUAL** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (ram, 0x8cd80c, 4), (ram, 0x8cd80c, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x555844` | **MULTIEQUAL** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (ram, 0x8cd810, 4), (ram, 0x8cd810, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4), (ram, 0xb6f038, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1), (ram, 0xb745c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (ram, 0xb745cc, 4), (ram, 0xb745cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4), (ram, 0xb7683c, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4), (ram, 0xb76848, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (ram, 0xb7684c, 4), (ram, 0xb7684c, 4...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (ram, 0xb76851, 1), (ram, 0xb76851, 1...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x555844` | **MULTIEQUAL** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (ram, 0xb7c548, 4), (ram, 0xb7c548, 4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x555844` | **MULTIEQUAL** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (ram, 0x8cd804, 4), (ram, 0x8cd8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x55584a` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(ram, 0xb7c548, 4), (unique, 0x10000112, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x555854` | **CALL** | `` | `(ram, 0x726df0, 8)` | Direct function call |
| 244 | `0x555854` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(unique, 0x10000116, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x555854` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x555854` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x555854` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x555854` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x555854` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x555854` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x555854` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x555854` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x555854` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x555854` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x555854` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x555854` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x555854` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x555854` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x555854` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x555854` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x555854` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x555854` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x555854` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x555854` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x555859` | **CALL** | `` | `(ram, 0x7201c0, 8)` | Direct function call |
| 266 | `0x555859` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x555859` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x555859` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x555859` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x555859` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x555859` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x555859` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x555859` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x555859` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x555859` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x555859` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x555859` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x555859` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x555859` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x555859` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x555859` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x555859` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x555859` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x555859` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x555859` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x555859` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x555864` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x555866` | **COPY** | `(ram, 0xb76844, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x55586c` | **COPY** | `(ram, 0xb76840, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x555872` | **COPY** | `(ram, 0xb7683c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x555878` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 292 | `0x555878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x55587b` | **CBRANCH** | `` | `(ram, 0x555882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x55587d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x555882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 296 | `0x555882` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x555884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x55588c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x55588c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x555895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x555895` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x55589d` | **CBRANCH** | `` | `(ram, 0x5558ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x55589f` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Integer addition |
| 304 | `0x55589f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x55589f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 306 | `0x55589f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5558a2` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 308 | `0x5558a4` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Integer addition |
| 309 | `0x5558a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x5558a4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 311 | `0x5558a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5558a7` | **CALLOTHER** | `(unique, 0x1000019e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 313 | `0x5558a7` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000019e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5558a9` | **BRANCH** | `` | `(ram, 0x5558b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x5558ab` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 316 | `0x5558b1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x5558b7` | **FLOAT2FLOAT** | `(ram, 0xb7684c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 318 | `0x5558bd` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(ram, 0xb6f97c, 4), (const, 0x84, 4)` | Integer addition |
| 319 | `0x5558bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x5558bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x5558c3` | **PTRSUB** | `(ram, 0xb745d0, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x5558d3` | **PTRSUB** | `(ram, 0xb745cc, 4)` | `(const, 0x0, 4), (const, 0xc900c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x5558dd` | **CALL** | `` | `(ram, 0x554fe0, 8)` | Direct function call |
| 324 | `0x5558dd` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5558dd` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5558dd` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5558dd` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5558dd` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5558dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5558dd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5558dd` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5558dd` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5558dd` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5558dd` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5558dd` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(unique, 0xa900, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5558dd` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(unique, 0x17200, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(unique, 0x17200, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5558dd` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(unique, 0x17200, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5558dd` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x5558e2` | **CALL** | `` | `(ram, 0x553770, 8)` | Direct function call |
| 346 | `0x5558e2` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5558e2` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5558e2` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5558e2` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5558e2` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5558e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5558e2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5558e2` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5558e2` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5558e2` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5558e2` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5558e2` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5558e2` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5558e2` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5558e2` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x5558ec` | **CALL** | `` | `(ram, 0x4096c0, 8)` | Direct function call |
| 368 | `0x5558ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 369 | `0x5558ec` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5558ec` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 371 | `0x5558ec` | **INDIRECT** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5558ec` | **COPY** | `(ram, 0x8cd808, 4)` | `(ram, 0x8cd808, 4)` | Direct copy/assignment of a value |
| 373 | `0x5558ec` | **INDIRECT** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5558ec` | **COPY** | `(ram, 0x8cd80c, 4)` | `(ram, 0x8cd80c, 4)` | Direct copy/assignment of a value |
| 375 | `0x5558ec` | **INDIRECT** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5558ec` | **COPY** | `(ram, 0x8cd810, 4)` | `(ram, 0x8cd810, 4)` | Direct copy/assignment of a value |
| 377 | `0x5558ec` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5558ec` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 379 | `0x5558ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5558ec` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 381 | `0x5558ec` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5558ec` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 383 | `0x5558ec` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5558ec` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 385 | `0x5558ec` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5558ec` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 387 | `0x5558ec` | **INDIRECT** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5558ec` | **COPY** | `(ram, 0xb745cc, 4)` | `(ram, 0xb745cc, 4)` | Direct copy/assignment of a value |
| 389 | `0x5558ec` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5558ec` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 391 | `0x5558ec` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5558ec` | **COPY** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4)` | Direct copy/assignment of a value |
| 393 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5558ec` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 395 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5558ec` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| 397 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5558ec` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 399 | `0x5558ec` | **INDIRECT** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5558ec` | **COPY** | `(ram, 0xb7684c, 4)` | `(ram, 0xb7684c, 4)` | Direct copy/assignment of a value |
| 401 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5558ec` | **COPY** | `(ram, 0xb76851, 1)` | `(ram, 0xb76851, 1)` | Direct copy/assignment of a value |
| 403 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5558ec` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 405 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5558ec` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 407 | `0x5558ec` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5558ec` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 409 | `0x5558ec` | **INDIRECT** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5558ec` | **COPY** | `(ram, 0xb7c548, 4)` | `(ram, 0xb7c548, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |