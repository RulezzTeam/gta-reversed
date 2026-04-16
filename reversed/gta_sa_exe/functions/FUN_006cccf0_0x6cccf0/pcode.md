# P-code Listing: `FUN_006cccf0`

> **Function:** `FUN_006cccf0` | **Entry:** `0x6cccf0` | **Total ops:** 642

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_007322f0` | `0x7322f0` | — | [method.md](../FUN_007322f0_0x7322f0/method.md) | No |
| `FUN_006c25d0` | `0x6c25d0` | — | [method.md](../FUN_006c25d0_0x6c25d0/method.md) | No |
| `FUN_006b1350` | `0x6b1350` | — | [method.md](../FUN_006b1350_0x6b1350/method.md) | No |
| `FUN_006b1600` | `0x6b1600` | — | [method.md](../FUN_006b1600_0x6b1600/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_0050a9f0` | `0x50a9f0` | — | [method.md](../FUN_0050a9f0_0x50a9f0/method.md) | No |
| `FUN_006d1c80` | `0x6d1c80` | — | [method.md](../FUN_006d1c80_0x6d1c80/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_0053a050` | `0x53a050` | — | [method.md](../FUN_0053a050_0x53a050/method.md) | No |
| `FUN_0043df20` | `0x43df20` | — | [method.md](../FUN_0043df20_0x43df20/method.md) | No |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint * | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cccf5` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0x42a, 4)` | Integer addition |
| 1 | `0x6cccf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6cccf5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 3 | `0x6cccf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6cccf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6cccfd` | **CBRANCH** | `` | `(ram, 0x6cd07f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6ccd03` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x6ccd03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6ccd03` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 9 | `0x6ccd03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6ccd03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6ccd07` | **CBRANCH** | `` | `(ram, 0x6ccd34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6ccd09` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 13 | `0x6ccd09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6ccd09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6ccd11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6ccd13` | **CBRANCH** | `` | `(ram, 0x6ccd34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6ccd15` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 18 | `0x6ccd15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6ccd15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x6ccd15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6ccd1b` | **CBRANCH** | `` | `(ram, 0x6ccd34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6ccd1d` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 23 | `0x6ccd1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x39, 1)` | Store value to memory address |
| 24 | `0x6ccd1d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ccd1d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ccd1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ccd1d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ccd1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6ccd23` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 30 | `0x6ccd23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x6ccd23` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6ccd23` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6ccd23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6ccd23` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ccd23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6ccd31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x6ccd31` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 38 | `0x6ccd31` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 39 | `0x6ccd31` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 40 | `0x6ccd31` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6ccd36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x6ccd36` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ccd36` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ccd36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ccd36` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ccd36` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ccd36` | **COPY** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6ccd44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6ccd46` | **CBRANCH** | `` | `(ram, 0x6ccd57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6ccd4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 51 | `0x6ccd4b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ccd4b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ccd4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6ccd4b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6ccd4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x6ccd53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000259, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6ccd55` | **CBRANCH** | `` | `(ram, 0x6ccda6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6ccd57` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6ccd57` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6ccd57` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6ccd57` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6ccd57` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6ccd57` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6ccd5e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x6ccd64` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ccd64` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000275, 4)` | Load value from memory address |
| 67 | `0x6ccd64` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x6ccd64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000279, 4), (unique, 0xa3...` | Store value to memory address |
| 69 | `0x6ccd64` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ccd64` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6ccd64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6ccd64` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ccd64` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ccd64` | **CAST** | `(unique, 0x10000275, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 75 | `0x6ccd64` | **CAST** | `(unique, 0x10000279, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6ccd6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ccd6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000027d, 4)` | Load value from memory address |
| 78 | `0x6ccd6b` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ccd6b` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6ccd71` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x6ccd77` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6ccd77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000281, 4), (unique, 0x10...` | Store value to memory address |
| 83 | `0x6ccd77` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ccd77` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ccd77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ccd77` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ccd77` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ccd77` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6ccd7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 90 | `0x6ccd7d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6ccd7d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6ccd7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6ccd7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6ccd7d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x6ccd88` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1770, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 96 | `0x6ccd8b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 97 | `0x6ccd95` | **INT2FLOAT** | `(unique, 0x100000c1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 98 | `0x6ccd9e` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x7d, 4), (unique, 0x100000c1...` | Direct function call |
| 99 | `0x6ccd9e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6ccd9e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6ccd9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6ccd9e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6ccd9e` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x6ccda6` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 105 | `0x6ccda6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6ccda6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 107 | `0x6ccda6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x6ccda6` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6ccda6` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6ccda6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6ccda6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6ccda6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6ccda6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6ccdaf` | **CBRANCH** | `` | `(ram, 0x6cce5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6ccdb5` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 116 | `0x6ccdb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6ccdb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6ccdbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x6ccdbd` | **CBRANCH** | `` | `(ram, 0x6ccdc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6ccdbf` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 121 | `0x6ccdbf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x6ccdbf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 123 | `0x6ccdbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 124 | `0x6ccdbf` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ccdbf` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6ccdbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6ccdbf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6ccdbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6ccdc5` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 130 | `0x6ccdc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x6ccdc5` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6ccdc5` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6ccdc5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6ccdc5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6ccdc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6ccdcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x6ccdcd` | **CBRANCH** | `` | `(ram, 0x6ccdd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6ccdcf` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 139 | `0x6ccdcf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x6ccdcf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 141 | `0x6ccdcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 142 | `0x6ccdcf` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6ccdcf` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6ccdcf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6ccdcf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6ccdcf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6ccdd5` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x4, 4), (const, 0x468, 4)` | Integer addition |
| 148 | `0x6ccdd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x6ccdd5` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6ccdd5` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6ccdd5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6ccdd5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6ccdd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6ccddb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x6ccddd` | **CBRANCH** | `` | `(ram, 0x6ccde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6ccddf` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 157 | `0x6ccddf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x6ccddf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 159 | `0x6ccddf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 160 | `0x6ccddf` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6ccddf` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6ccddf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6ccddf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ccddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6ccde5` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 166 | `0x6ccde5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x6ccde5` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6ccde5` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6ccde5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6ccde5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6ccde5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6ccdeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x6ccded` | **CBRANCH** | `` | `(ram, 0x6ccdf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6ccdef` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 175 | `0x6ccdef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6ccdef` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 177 | `0x6ccdef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 178 | `0x6ccdef` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6ccdef` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6ccdef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6ccdef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6ccdef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x6ccdf5` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 184 | `0x6ccdf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x6ccdf5` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6ccdf5` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6ccdf5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6ccdf5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6ccdf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6ccdfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x6ccdfd` | **CBRANCH** | `` | `(ram, 0x6cce05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x6ccdff` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 193 | `0x6ccdff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x6ccdff` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 195 | `0x6ccdff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 196 | `0x6ccdff` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6ccdff` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6ccdff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6ccdff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6ccdff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6cce05` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 202 | `0x6cce05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x6cce05` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6cce05` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6cce05` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6cce05` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6cce05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6cce0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x6cce0d` | **CBRANCH** | `` | `(ram, 0x6cce15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x6cce0f` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 211 | `0x6cce0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x6cce0f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 213 | `0x6cce0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 214 | `0x6cce0f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6cce0f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6cce0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6cce0f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6cce0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6cce15` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 220 | `0x6cce15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x6cce15` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6cce15` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6cce15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6cce15` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6cce15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6cce1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x6cce1d` | **CBRANCH** | `` | `(ram, 0x6cce25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x6cce1f` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 229 | `0x6cce1f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x6cce1f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 231 | `0x6cce1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 232 | `0x6cce1f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6cce1f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6cce1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6cce1f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6cce1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x6cce25` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 238 | `0x6cce25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x6cce25` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6cce25` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6cce25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6cce25` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6cce25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6cce2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x6cce2d` | **CBRANCH** | `` | `(ram, 0x6cce35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6cce2f` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 247 | `0x6cce2f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x6cce2f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 249 | `0x6cce2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 250 | `0x6cce2f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6cce2f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6cce2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6cce2f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6cce2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6cce35` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 256 | `0x6cce35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x6cce35` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6cce35` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6cce35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6cce35` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6cce35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6cce3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x6cce3d` | **CBRANCH** | `` | `(ram, 0x6cce45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6cce3f` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 265 | `0x6cce3f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x6cce3f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 267 | `0x6cce3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 268 | `0x6cce3f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6cce3f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6cce3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6cce3f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6cce3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6cce45` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 274 | `0x6cce45` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x6cce45` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| 276 | `0x6cce45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 277 | `0x6cce45` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6cce45` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6cce45` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6cce45` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6cce45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6cce45` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6cce45` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6cce45` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6cce45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6cce4c` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 287 | `0x6cce4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x6cce4c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6cce4c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6cce4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6cce4c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6cce4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6cce4f` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 294 | `0x6cce4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x6cce4f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6cce4f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6cce4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6cce4f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6cce4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6cce52` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 301 | `0x6cce52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x6cce52` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6cce52` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6cce52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6cce52` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6cce52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6cce55` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 308 | `0x6cce55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x6cce55` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6cce55` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6cce55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6cce55` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6cce55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6cce58` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 315 | `0x6cce58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x6cce58` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6cce58` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6cce58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6cce58` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6cce58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x6cce5b` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 322 | `0x6cce5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x6cce5b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6cce5b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6cce5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6cce5b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6cce5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6cce5e` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 329 | `0x6cce5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x6cce5e` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6cce5e` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6cce5e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6cce5e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6cce5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6cce61` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 336 | `0x6cce61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x6cce61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6cce64` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 339 | `0x6cce67` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Bitwise OR |
| | | | | | |
| 340 | `0x6cce6a` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 341 | `0x6cce6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 342 | `0x6cce6a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6cce6a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6cce6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6cce6a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6cce6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6cce6d` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 348 | `0x6cce6d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x6cce6d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 350 | `0x6cce6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 351 | `0x6cce6d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6cce6d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6cce6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6cce6d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6cce6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6cce7f` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 357 | `0x6cce7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 358 | `0x6cce7f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6cce7f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6cce7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6cce7f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6cce7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x6cce85` | **CALL** | `` | `(ram, 0x7322f0, 8), (unique, 0x17200, 4), (const, 0x4000, 4)` | Direct function call |
| 364 | `0x6cce85` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6cce85` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6cce85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6cce85` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6cce85` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x6cce94` | **CALL** | `` | `(ram, 0x6c25d0, 8), (const, 0x0, 4)` | Direct function call |
| 370 | `0x6cce94` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6cce94` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6cce94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6cce94` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6cce94` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x6cce99` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 376 | `0x6cce99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x6cce99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 378 | `0x6cce99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x6cce9f` | **CBRANCH** | `` | `(ram, 0x6ccf2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x6cceaa` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x5, 4), (const, 0x0, 4)` | Direct function call |
| 381 | `0x6cceaa` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6cceaa` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6cceaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6cceaa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6cceaa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x6cceb4` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x6, 4), (const, 0x0, 4)` | Direct function call |
| 387 | `0x6cceb4` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6cceb4` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6cceb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6cceb4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6cceb4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x6ccebd` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 393 | `0x6ccebd` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6ccebd` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6ccebd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6ccebd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6ccebd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x6ccec7` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 399 | `0x6ccec7` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6ccec7` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6ccec7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6ccec7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6ccec7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x6cced0` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 405 | `0x6cced0` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6cced0` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6cced0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6cced0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6cced0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x6cceda` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| 411 | `0x6cceda` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6cceda` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6cceda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6cceda` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6cceda` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x6ccee4` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 417 | `0x6ccee4` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6ccee4` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6ccee4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6ccee4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6ccee4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x6cceee` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x5, 4), (const, 0x0, 4)` | Direct function call |
| 423 | `0x6cceee` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6cceee` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6cceee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6cceee` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6cceee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x6ccef9` | **CALL** | `` | `(ram, 0x6a8580, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| 429 | `0x6ccef9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6ccef9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6ccef9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6ccef9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6ccef9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x6ccefe` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| 435 | `0x6ccefe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x6ccefe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6ccf04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x6ccf06` | **CBRANCH** | `` | `(ram, 0x6ccf2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x6ccf08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x6ccf13` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x6ccf17` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 442 | `0x6ccf17` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6ccf17` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6ccf17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6ccf17` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6ccf17` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6ccf17` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 448 | `0x6ccf23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x6ccf25` | **CBRANCH** | `` | `(ram, 0x6ccf2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x6ccf27` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 451 | `0x6ccf27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 452 | `0x6ccf27` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6ccf27` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6ccf27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6ccf27` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6ccf27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x6ccf2a` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 458 | `0x6ccf2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x6ccf2a` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6ccf2a` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6ccf2a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6ccf2a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6ccf2a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6ccf2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x6ccf30` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 466 | `0x6ccf30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x6ccf30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6ccf33` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 469 | `0x6ccf36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x6ccf38` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 471 | `0x6ccf38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 472 | `0x6ccf38` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6ccf38` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6ccf38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6ccf38` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6ccf38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x6ccf3e` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 478 | `0x6ccf3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 479 | `0x6ccf3e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6ccf3e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6ccf3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6ccf3e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6ccf3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x6ccf44` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x4de, 4)` | Integer addition |
| 485 | `0x6ccf44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 486 | `0x6ccf44` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6ccf44` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6ccf44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6ccf44` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6ccf44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6ccf4b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 492 | `0x6ccf4e` | **CBRANCH** | `` | `(ram, 0x6ccf5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x6ccf50` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 494 | `0x6ccf53` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 495 | `0x6ccf5a` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 496 | `0x6ccf5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x6ccf5d` | **BRANCH** | `` | `(ram, 0x6ccf67, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x6ccf5f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 499 | `0x6ccf64` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 500 | `0x6ccf64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x6ccf67` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x1000022d, 4), (const, 0x8, 4)` | Integer addition |
| 502 | `0x6ccf67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x6ccf67` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6ccf67` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6ccf67` | **MULTIEQUAL** | `(unique, 0x1000022d, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x6ccf67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x6ccf6a` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000229, 4), (const, 0x4, 4)` | Integer addition |
| 508 | `0x6ccf6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x6ccf6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x6ccf6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 511 | `0x6ccf7c` | **CALL** | `` | `(ram, 0x50a9f0, 8), (const, 0x3ecccccd, 4), (unique, 0x17...` | Direct function call |
| 512 | `0x6ccf7c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6ccf7c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6ccf7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6ccf7c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6ccf7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x6ccf83` | **CALL** | `` | `(ram, 0x6d1c80, 8)` | Direct function call |
| 518 | `0x6ccf83` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6ccf83` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6ccf83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6ccf83` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6ccf83` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x6ccf88` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 524 | `0x6ccf88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 525 | `0x6ccf88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x6ccf8e` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 527 | `0x6ccf8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x6ccf8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x6ccf94` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 530 | `0x6ccf94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x6ccf94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x6ccf9a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xaf, 1)` | Bitwise AND |
| | | | | | |
| 533 | `0x6ccf9d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe7, 1)` | Bitwise AND |
| | | | | | |
| 534 | `0x6ccf9f` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 535 | `0x6ccf9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 536 | `0x6ccf9f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6ccf9f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6ccf9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6ccf9f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6ccf9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x6ccfa7` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 542 | `0x6ccfa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 543 | `0x6ccfa7` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6ccfa7` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6ccfa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6ccfa7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6ccfa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x6ccfad` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 549 | `0x6ccfad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 550 | `0x6ccfad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x6ccfb3` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 552 | `0x6ccfb6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 553 | `0x6ccfb9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 554 | `0x6ccfb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x6ccfbb` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0xa00, 4)` | Integer addition |
| 556 | `0x6ccfbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 557 | `0x6ccfbb` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6ccfbb` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6ccfbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6ccfbb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6ccfbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x6ccfc1` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 563 | `0x6ccfc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 564 | `0x6ccfc1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6ccfc1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6ccfc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6ccfc1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6ccfc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x6ccfc7` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 570 | `0x6ccfc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 571 | `0x6ccfc7` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6ccfc7` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6ccfc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6ccfc7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6ccfc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6ccfcd` | **CBRANCH** | `` | `(ram, 0x6ccfdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x6ccfcf` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xad, 1)` | Bitwise AND |
| | | | | | |
| 578 | `0x6ccfd1` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 579 | `0x6ccfd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 580 | `0x6ccfd1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6ccfd1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6ccfd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6ccfd1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6ccfd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x6ccfd7` | **INT_ADD** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 586 | `0x6ccfdd` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 587 | `0x6ccfdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x6ccfdd` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6ccfdd` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6ccfdd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6ccfdd` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6ccfdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x6ccfe3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 594 | `0x6ccfe3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 595 | `0x6ccfe5` | **CBRANCH** | `` | `(ram, 0x6ccff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x6ccfe7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 597 | `0x6ccfe9` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 598 | `0x6ccfe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 599 | `0x6ccfe9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6ccfe9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6ccfe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6ccfe9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6ccfe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x6ccfef` | **INT_ADD** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 605 | `0x6ccff5` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6ccff5` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6ccff5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6ccff5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x6ccff8` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x0, 4)` | Direct function call |
| 610 | `0x6ccff8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6ccff8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6ccff8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6ccff8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6ccff8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x6cd011` | **CALL** | `` | `(ram, 0x53a050, 8)` | Direct function call |
| 616 | `0x6cd011` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6cd011` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6cd011` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6cd011` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6cd011` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x6cd018` | **CALL** | `` | `(ram, 0x43df20, 8)` | Direct function call |
| 622 | `0x6cd018` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6cd018` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6cd018` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6cd018` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6cd018` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x6cd077` | **CALL** | `` | `(ram, 0x736a50, 8)` | Direct function call |
| 628 | `0x6cd077` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6cd077` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6cd077` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6cd077` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6cd077` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x6cd07f` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6cd07f` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6cd07f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6cd07f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x6cd083` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 638 | `0x6cd083` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 639 | `0x6cd083` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 640 | `0x6cd083` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 641 | `0x6cd083` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |