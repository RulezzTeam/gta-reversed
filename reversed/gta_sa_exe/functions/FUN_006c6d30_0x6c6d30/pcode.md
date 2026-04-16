# P-code Listing: `FUN_006c6d30`

> **Function:** `FUN_006c6d30` | **Entry:** `0x6c6d30` | **Total ops:** 534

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
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c6d34` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x42a, 4)` | Integer addition |
| 1 | `0x6c6d34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6c6d34` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 3 | `0x6c6d34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6c6d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6c6d3c` | **CBRANCH** | `` | `(ram, 0x6c7045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6c6d42` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x6c6d42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6c6d42` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 9 | `0x6c6d42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6c6d42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6c6d46` | **CBRANCH** | `` | `(ram, 0x6c6d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6c6d48` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 13 | `0x6c6d48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6c6d48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6c6d50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6c6d52` | **CBRANCH** | `` | `(ram, 0x6c6d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6c6d54` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 18 | `0x6c6d54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6c6d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6c6d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6c6d5c` | **CBRANCH** | `` | `(ram, 0x6c6d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6c6d5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6c6d62` | **CBRANCH** | `` | `(ram, 0x6c6d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6c6d64` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 25 | `0x6c6d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3a, 1)` | Store value to memory address |
| 26 | `0x6c6d64` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c6d64` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c6d64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c6d64` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6c6d64` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6c6d64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6c6d6a` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 33 | `0x6c6d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x6c6d6a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c6d6a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c6d6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6c6d6a` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6c6d6a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c6d6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6c6d77` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x6c6d77` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 42 | `0x6c6d77` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 43 | `0x6c6d77` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 44 | `0x6c6d77` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1)` | Direct copy/assignment of a value |
| 45 | `0x6c6d77` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6c6d7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x6c6d7c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c6d7c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c6d7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6c6d7c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6c6d7c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6c6d7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c6d7c` | **COPY** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6c6d8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x6c6d8c` | **CBRANCH** | `` | `(ram, 0x6c6d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6c6d91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 57 | `0x6c6d91` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6c6d91` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6c6d91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c6d91` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c6d91` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6c6d91` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x6c6d99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022f, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x6c6d9b` | **CBRANCH** | `` | `(ram, 0x6c6dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6c6d9d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x6c6d9d` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6c6d9d` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6c6d9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6c6d9d` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6c6d9d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6c6d9d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x6c6da4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x6c6daa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6c6daa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024b, 4)` | Load value from memory address |
| 75 | `0x6c6daa` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x6c6daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024f, 4), (unique, 0xa3...` | Store value to memory address |
| 77 | `0x6c6daa` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c6daa` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c6daa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c6daa` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6c6daa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c6daa` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c6daa` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 84 | `0x6c6daa` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6c6db1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6c6db1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000253, 4)` | Load value from memory address |
| 87 | `0x6c6db1` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x6c6db1` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6c6db7` | **FLOAT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x6c6dbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6c6dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000257, 4), (unique, 0x10...` | Store value to memory address |
| 92 | `0x6c6dbd` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6c6dbd` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6c6dbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c6dbd` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6c6dbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6c6dbd` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c6dbd` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6c6dc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x6c6dc3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6c6dc3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6c6dc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6c6dc3` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6c6dc3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c6dc3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x6c6dce` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1770, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 107 | `0x6c6dd1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 108 | `0x6c6ddb` | **INT2FLOAT** | `(unique, 0x100000bf, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 109 | `0x6c6de4` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x7d, 4), (unique, 0x100000bf...` | Direct function call |
| 110 | `0x6c6de4` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c6de4` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6c6de4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6c6de4` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6c6de4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6c6de4` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6c6dec` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 117 | `0x6c6dec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6c6dec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 119 | `0x6c6dec` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6c6dec` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6c6dec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6c6dec` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6c6dec` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6c6dec` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6c6dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6c6df2` | **CBRANCH** | `` | `(ram, 0x6c6dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6c6df4` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x6c6dfa` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 129 | `0x6c6dfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6c6dfa` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6c6dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6c6dfd` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 133 | `0x6c6dfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x6c6dff` | **CBRANCH** | `` | `(ram, 0x6c6e1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x6c6e01` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 136 | `0x6c6e01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6c6e01` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| 138 | `0x6c6e01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 139 | `0x6c6e01` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6c6e01` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6c6e01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6c6e01` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6c6e01` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6c6e01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6c6e08` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 146 | `0x6c6e08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x6c6e08` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6c6e08` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6c6e08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6c6e08` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6c6e08` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6c6e08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6c6e0b` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 154 | `0x6c6e0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x6c6e0b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6c6e0b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6c6e0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6c6e0b` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6c6e0b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6c6e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6c6e0e` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 162 | `0x6c6e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x6c6e0e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6c6e0e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6c6e0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6c6e0e` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6c6e0e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6c6e0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6c6e11` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 170 | `0x6c6e11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x6c6e11` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6c6e11` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6c6e11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6c6e11` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6c6e11` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6c6e11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6c6e14` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 178 | `0x6c6e14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x6c6e14` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6c6e14` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6c6e14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6c6e14` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c6e14` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6c6e14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6c6e17` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 186 | `0x6c6e17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x6c6e17` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6c6e17` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6c6e17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6c6e17` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6c6e17` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6c6e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6c6e1a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 194 | `0x6c6e1a` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6c6e1a` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6c6e1a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6c6e1a` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6c6e1a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x6c6e1c` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Bitwise OR |
| | | | | | |
| 200 | `0x6c6e1e` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 201 | `0x6c6e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 202 | `0x6c6e1e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6c6e1e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6c6e1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6c6e1e` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6c6e1e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6c6e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6c6e21` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 209 | `0x6c6e21` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6c6e21` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 211 | `0x6c6e21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 212 | `0x6c6e21` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6c6e21` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6c6e21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6c6e21` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6c6e21` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6c6e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6c6e28` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 219 | `0x6c6e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6c6e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6c6e37` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 222 | `0x6c6e37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 223 | `0x6c6e37` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6c6e37` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6c6e37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6c6e37` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6c6e37` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6c6e37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6c6e3d` | **CALL** | `` | `(ram, 0x7322f0, 8), (unique, 0x17200, 4), (const, 0x4000, 4)` | Direct function call |
| 230 | `0x6c6e3d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6c6e3d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6c6e3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6c6e3d` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6c6e3d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c6e3d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x6c6e4c` | **CALL** | `` | `(ram, 0x6c25d0, 8), (const, 0x0, 4)` | Direct function call |
| 237 | `0x6c6e4c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6c6e4c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6c6e4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6c6e4c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6c6e4c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6c6e4c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x6c6e51` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 244 | `0x6c6e51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x6c6e51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6c6e55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x6c6e59` | **CBRANCH** | `` | `(ram, 0x6c6eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x6c6e5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x6c6e63` | **CBRANCH** | `` | `(ram, 0x6c6eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x6c6e6e` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x5, 4), (const, 0x0, 4)` | Direct function call |
| 251 | `0x6c6e6e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6c6e6e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6c6e6e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6c6e6e` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6c6e6e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6c6e6e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6c6e78` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x6, 4), (const, 0x0, 4)` | Direct function call |
| 258 | `0x6c6e78` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6c6e78` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6c6e78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6c6e78` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6c6e78` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6c6e78` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x6c6e81` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 265 | `0x6c6e81` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6c6e81` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6c6e81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6c6e81` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6c6e81` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6c6e81` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x6c6e8b` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 272 | `0x6c6e8b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6c6e8b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6c6e8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6c6e8b` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6c6e8b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6c6e8b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x6c6e95` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 279 | `0x6c6e95` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6c6e95` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6c6e95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6c6e95` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6c6e95` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6c6e95` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x6c6e9f` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| 286 | `0x6c6e9f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6c6e9f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6c6e9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6c6e9f` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6c6e9f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6c6e9f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x6c6ea9` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 293 | `0x6c6ea9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6c6ea9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6c6ea9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6c6ea9` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6c6ea9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6c6ea9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x6c6eb3` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x5, 4), (const, 0x0, 4)` | Direct function call |
| 300 | `0x6c6eb3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6c6eb3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6c6eb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6c6eb3` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6c6eb3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6c6eb3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x6c6ebe` | **CALL** | `` | `(ram, 0x6a8580, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| 307 | `0x6c6ebe` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6c6ebe` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6c6ebe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6c6ebe` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6c6ebe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c6ebe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x6c6ec3` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| 314 | `0x6c6ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x6c6ec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6c6ec9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x6c6ed4` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x6c6ed8` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 319 | `0x6c6ed8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6c6ed8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6c6ed8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6c6ed8` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6c6ed8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6c6ed8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6c6ed8` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x6c6ee4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 327 | `0x6c6ee6` | **CBRANCH** | `` | `(ram, 0x6c6eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6c6ee8` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 329 | `0x6c6ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 330 | `0x6c6ee8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6c6ee8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6c6ee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6c6ee8` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6c6ee8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6c6ee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x6c6eeb` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 337 | `0x6c6eeb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x6c6eeb` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6c6eeb` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6c6eeb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6c6eeb` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6c6eeb` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6c6eeb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6c6eeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6c6ef1` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x6c6ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x6c6ef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6c6ef4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 349 | `0x6c6ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x6c6ef9` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 351 | `0x6c6ef9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 352 | `0x6c6ef9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6c6ef9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6c6ef9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6c6ef9` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6c6ef9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6c6ef9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x6c6eff` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 359 | `0x6c6eff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x6c6eff` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6c6eff` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6c6eff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6c6eff` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6c6eff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6c6eff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x6c6f05` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(register, 0x4, 4), (const, 0x4de, 4)` | Integer addition |
| 367 | `0x6c6f05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 368 | `0x6c6f05` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6c6f05` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6c6f05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6c6f05` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6c6f05` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6c6f05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x6c6f0c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 375 | `0x6c6f0f` | **CBRANCH** | `` | `(ram, 0x6c6f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x6c6f11` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 377 | `0x6c6f14` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 378 | `0x6c6f1b` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 379 | `0x6c6f1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6c6f1e` | **BRANCH** | `` | `(ram, 0x6c6f28, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x6c6f20` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 382 | `0x6c6f25` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 383 | `0x6c6f25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x6c6f28` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000209, 4), (const, 0x8, 4)` | Integer addition |
| 385 | `0x6c6f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x6c6f28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6c6f28` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6c6f28` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6c6f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6c6f2b` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x10000205, 4), (const, 0x4, 4)` | Integer addition |
| 391 | `0x6c6f2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x6c6f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6c6f2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x6c6f3d` | **CALL** | `` | `(ram, 0x50a9f0, 8), (const, 0x3ecccccd, 4), (unique, 0x17...` | Direct function call |
| 395 | `0x6c6f3d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6c6f3d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c6f3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c6f3d` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c6f3d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c6f3d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x6c6f44` | **CALL** | `` | `(ram, 0x6d1c80, 8)` | Direct function call |
| 402 | `0x6c6f44` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6c6f44` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6c6f44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6c6f44` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6c6f44` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6c6f44` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x6c6f49` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 409 | `0x6c6f49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x6c6f49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x6c6f4f` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 412 | `0x6c6f4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x6c6f4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x6c6f55` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 415 | `0x6c6f55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 416 | `0x6c6f55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x6c6f5b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xaf, 1)` | Bitwise AND |
| | | | | | |
| 418 | `0x6c6f5e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe7, 1)` | Bitwise AND |
| | | | | | |
| 419 | `0x6c6f60` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 420 | `0x6c6f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 421 | `0x6c6f60` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6c6f60` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6c6f60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c6f60` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c6f60` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6c6f60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x6c6f68` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 428 | `0x6c6f68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 429 | `0x6c6f68` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6c6f68` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6c6f68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6c6f68` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6c6f68` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6c6f68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x6c6f6e` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 436 | `0x6c6f6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x6c6f6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x6c6f74` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 439 | `0x6c6f77` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 440 | `0x6c6f7a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 441 | `0x6c6f7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x6c6f7c` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 443 | `0x6c6f7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 444 | `0x6c6f7c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6c6f7c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6c6f7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6c6f7c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6c6f7c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6c6f7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x6c6f82` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 451 | `0x6c6f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 452 | `0x6c6f82` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6c6f82` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6c6f82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6c6f82` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6c6f82` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6c6f82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x6c6f88` | **CBRANCH** | `` | `(ram, 0x6c6f98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x6c6f8a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xad, 1)` | Bitwise AND |
| | | | | | |
| 460 | `0x6c6f8c` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 461 | `0x6c6f8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 462 | `0x6c6f8c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6c6f8c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6c6f8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6c6f8c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6c6f8c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6c6f8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6c6f92` | **INT_ADD** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 469 | `0x6c6f98` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 470 | `0x6c6f98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x6c6f98` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6c6f98` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6c6f98` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6c6f98` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6c6f98` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6c6f98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x6c6f9e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 478 | `0x6c6f9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x6c6fa0` | **CBRANCH** | `` | `(ram, 0x6c6fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x6c6fa2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 481 | `0x6c6fa4` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 482 | `0x6c6fa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 483 | `0x6c6fa4` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6c6fa4` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6c6fa4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6c6fa4` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6c6fa4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6c6fa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x6c6faa` | **INT_ADD** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 490 | `0x6c6fb0` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6c6fb0` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6c6fb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6c6fb0` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6c6fb0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 495 | `0x6c6fb3` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x0, 4)` | Direct function call |
| 496 | `0x6c6fb3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6c6fb3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6c6fb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6c6fb3` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6c6fb3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6c6fb3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x6c6fcc` | **CALL** | `` | `(ram, 0x53a050, 8)` | Direct function call |
| 503 | `0x6c6fcc` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6c6fcc` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6c6fcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6c6fcc` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6c6fcc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6c6fcc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x6c6fd3` | **CALL** | `` | `(ram, 0x43df20, 8)` | Direct function call |
| 510 | `0x6c6fd3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6c6fd3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6c6fd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6c6fd3` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6c6fd3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6c6fd3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x6c703d` | **CALL** | `` | `(ram, 0x736a50, 8)` | Direct function call |
| 517 | `0x6c703d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6c703d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6c703d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6c703d` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6c703d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6c703d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x6c7045` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6c7045` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6c7045` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6c7045` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6c7045` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x6c7048` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 529 | `0x6c7048` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 530 | `0x6c7048` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 531 | `0x6c7048` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 532 | `0x6c7048` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1)` | Direct copy/assignment of a value |
| 533 | `0x6c7048` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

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