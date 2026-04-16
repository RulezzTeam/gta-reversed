# P-code Listing: `FUN_006b3bb0`

> **Function:** `FUN_006b3bb0` | **Entry:** `0x6b3bb0` | **Total ops:** 400

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007322f0` | `0x7322f0` | — | [method.md](../FUN_007322f0_0x7322f0/method.md) | No |
| `FUN_006c25d0` | `0x6c25d0` | — | [method.md](../FUN_006c25d0_0x6c25d0/method.md) | No |
| `FUN_006b1350` | `0x6b1350` | — | [method.md](../FUN_006b1350_0x6b1350/method.md) | No |
| `FUN_006b1600` | `0x6b1600` | — | [method.md](../FUN_006b1600_0x6b1600/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_0050a9f0` | `0x50a9f0` | — | [method.md](../FUN_0050a9f0_0x50a9f0/method.md) | No |
| `FUN_006d1c80` | `0x6d1c80` | — | [method.md](../FUN_006d1c80_0x6d1c80/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_0043df20` | `0x43df20` | — | [method.md](../FUN_0043df20_0x43df20/method.md) | No |
| `FUN_0053a050` | `0x53a050` | — | [method.md](../FUN_0053a050_0x53a050/method.md) | No |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| byte | byte | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b3bb0` | **COPY** | `(unique, 0x100001a5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6b3bb4` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x4, 4), (const, 0x42a, 4)` | Integer addition |
| 2 | `0x6b3bb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6b3bb4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 4 | `0x6b3bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x6b3bb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6b3bbb` | **CBRANCH** | `` | `(ram, 0x6b3e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6b3bc1` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 8 | `0x6b3bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6b3bc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x6b3bc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6b3bc8` | **CBRANCH** | `` | `(ram, 0x6b3bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6b3bca` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x6b3bca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6b3bca` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x6b3bca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x6b3bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6b3bce` | **CBRANCH** | `` | `(ram, 0x6b3bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6b3bd0` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 19 | `0x6b3bd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6b3bd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6b3be6` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 22 | `0x6b3bed` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 23 | `0x6b3bed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x39, 1)` | Store value to memory address |
| 24 | `0x6b3bed` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6b3bed` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6b3bed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b3bed` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b3bed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6b3bf6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x6b3bf6` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 31 | `0x6b3bf6` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 32 | `0x6b3bf6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 33 | `0x6b3bf6` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6b3bf9` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 35 | `0x6b3bf9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6b3bf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 37 | `0x6b3bf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6b3bff` | **CBRANCH** | `` | `(ram, 0x6b3c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6b3c01` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6b3c08` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x6b3c0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6b3c0e` | **CBRANCH** | `` | `(ram, 0x6b3c1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6b3c10` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 44 | `0x6b3c10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6b3c10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6b3c13` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x6b3c19` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 48 | `0x6b3c19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x6b3c19` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6b3c19` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6b3c19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b3c19` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6b3c19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6b3c1c` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 55 | `0x6b3c1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6b3c1c` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6b3c1c` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6b3c1c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6b3c1c` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6b3c1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6b3c1f` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 62 | `0x6b3c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6b3c1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6b3c22` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 65 | `0x6b3c25` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Bitwise OR |
| | | | | | |
| 66 | `0x6b3c28` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 67 | `0x6b3c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 68 | `0x6b3c28` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b3c28` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b3c28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b3c28` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b3c28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6b3c2b` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 74 | `0x6b3c2b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6b3c2b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 76 | `0x6b3c2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 77 | `0x6b3c2b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6b3c2b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6b3c2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6b3c2b` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6b3c2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6b3c3e` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 83 | `0x6b3c3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 84 | `0x6b3c3e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b3c3e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b3c3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b3c3e` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b3c3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6b3c44` | **CALL** | `` | `(ram, 0x7322f0, 8), (unique, 0x17200, 4), (const, 0x4000, 4)` | Direct function call |
| 90 | `0x6b3c44` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6b3c44` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6b3c44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b3c44` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b3c44` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b3c44` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x6b3c4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x6b3c5c` | **CALL** | `` | `(ram, 0x6c25d0, 8), (register, 0x206, 1)` | Direct function call |
| 98 | `0x6b3c5c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b3c5c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b3c5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b3c5c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b3c5c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b3c5c` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b3c5c` | **COPY** | `(unique, 0x100001a1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6b3c61` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 106 | `0x6b3c61` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6b3c61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 108 | `0x6b3c61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6b3c67` | **CBRANCH** | `` | `(ram, 0x6b3d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6b3c76` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x5, 4), (stack, 0x8, 4)` | Direct function call |
| 111 | `0x6b3c76` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6b3c76` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b3c76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b3c76` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6b3c76` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b3c76` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6b3c80` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x6, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 118 | `0x6b3c80` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6b3c80` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b3c80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b3c80` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b3c80` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b3c80` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x6b3c8a` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x0, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 125 | `0x6b3c8a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b3c8a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b3c8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b3c8a` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b3c8a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6b3c8a` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x6b3c94` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x1, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 132 | `0x6b3c94` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6b3c94` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6b3c94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6b3c94` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6b3c94` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6b3c94` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x6b3c9e` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x2, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 139 | `0x6b3c9e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6b3c9e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6b3c9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6b3c9e` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6b3c9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6b3c9e` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x6b3ca8` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x3, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 146 | `0x6b3ca8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6b3ca8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6b3ca8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6b3ca8` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6b3ca8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6b3ca8` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x6b3cb2` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x4, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 153 | `0x6b3cb2` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6b3cb2` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6b3cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6b3cb2` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6b3cb2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6b3cb2` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x6b3cbc` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x5, 4), (unique, 0x100001a1, 4)` | Direct function call |
| 160 | `0x6b3cbc` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6b3cbc` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6b3cbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b3cbc` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b3cbc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b3cbc` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x6b3cc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x6b3cc1` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 168 | `0x6b3cc3` | **CBRANCH** | `` | `(ram, 0x6b3cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6b3ccb` | **CALL** | `` | `(ram, 0x6a8580, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| 170 | `0x6b3ccb` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6b3ccb` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6b3ccb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6b3ccb` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6b3ccb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b3ccb` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x6b3cd0` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6b3cd0` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6b3cd0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6b3cd0` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6b3cd0` | **MULTIEQUAL** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (stack, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x6b3cd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x6b3cd6` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x6b3cde` | **CBRANCH** | `` | `(ram, 0x6b3d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6b3ce0` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| 185 | `0x6b3ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x6b3ce0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6b3ce6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x6b3cf1` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 189 | `0x6b3cf1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6b3cf1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6b3cf1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6b3cf1` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6b3cf1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6b3cf1` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6b3cf1` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x6b3cfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x6b3cff` | **CBRANCH** | `` | `(ram, 0x6b3d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6b3d01` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 199 | `0x6b3d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x6b3d01` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6b3d01` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6b3d01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b3d01` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b3d01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6b3d05` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 206 | `0x6b3d05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6b3d05` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6b3d05` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6b3d05` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6b3d05` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6b3d05` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6b3d05` | **MULTIEQUAL** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (stack, 0xc, 1), (stack, 0xc, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6b3d05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6b3d0f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 215 | `0x6b3d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x6b3d14` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 217 | `0x6b3d14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x6b3d14` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6b3d14` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6b3d14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6b3d14` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6b3d14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6b3d1e` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x4de, 4)` | Integer addition |
| 224 | `0x6b3d1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 225 | `0x6b3d1e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6b3d1e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6b3d1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6b3d1e` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b3d1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6b3d27` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 231 | `0x6b3d27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 232 | `0x6b3d27` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b3d27` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6b3d27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b3d27` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b3d27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x6b3d2d` | **CBRANCH** | `` | `(ram, 0x6b3d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x6b3d2f` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x6b3d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x6b3d2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6b3d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x6b3d34` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 243 | `0x6b3d37` | **CBRANCH** | `` | `(ram, 0x6b3d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6b3d39` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 245 | `0x6b3d3c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 246 | `0x6b3d43` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 247 | `0x6b3d43` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6b3d46` | **BRANCH** | `` | `(ram, 0x6b3d50, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x6b3d48` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 250 | `0x6b3d4d` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x6b3d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6b3d50` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x10000186, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x6b3d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6b3d50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6b3d50` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6b3d50` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6b3d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6b3d53` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x10000182, 4), (const, 0x4, 4)` | Integer addition |
| 259 | `0x6b3d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x6b3d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6b3d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x6b3d65` | **CALL** | `` | `(ram, 0x50a9f0, 8), (const, 0x3ecccccd, 4), (unique, 0x17...` | Direct function call |
| 263 | `0x6b3d65` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b3d65` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6b3d65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b3d65` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b3d65` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b3d65` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x6b3d6a` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6b3d6a` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6b3d6a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6b3d6a` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6b3d6a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6b3d6a` | **MULTIEQUAL** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (stack, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x6b3d6c` | **CALL** | `` | `(ram, 0x6d1c80, 8)` | Direct function call |
| 276 | `0x6b3d6c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6b3d6c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6b3d6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b3d6c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6b3d6c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6b3d6c` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x6b3d71` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 283 | `0x6b3d71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x6b3d71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6b3d77` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 286 | `0x6b3d77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x6b3d77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6b3d7d` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 289 | `0x6b3d7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x6b3d7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6b3d83` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 292 | `0x6b3d83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x6b3d83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6b3d89` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xaf, 1)` | Bitwise AND |
| | | | | | |
| 295 | `0x6b3d8b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xe7, 1)` | Bitwise AND |
| | | | | | |
| 296 | `0x6b3d8e` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 297 | `0x6b3d91` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 298 | `0x6b3d94` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 299 | `0x6b3d94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x6b3d96` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 301 | `0x6b3d96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 302 | `0x6b3d96` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6b3d96` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6b3d96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6b3d96` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6b3d96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6b3d9c` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 308 | `0x6b3d9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 309 | `0x6b3d9c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6b3d9c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6b3d9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6b3d9c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6b3d9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6b3da2` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 315 | `0x6b3da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 316 | `0x6b3da2` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6b3da2` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6b3da2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6b3da2` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6b3da2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x6b3da8` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 322 | `0x6b3da8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 323 | `0x6b3da8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6b3da8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6b3da8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6b3da8` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6b3da8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6b3dae` | **CBRANCH** | `` | `(ram, 0x6b3dbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x6b3db0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xad, 1)` | Bitwise AND |
| | | | | | |
| 330 | `0x6b3db2` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 331 | `0x6b3db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 332 | `0x6b3db2` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b3db2` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6b3db2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b3db2` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b3db2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6b3db8` | **INT_ADD** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 338 | `0x6b3dbe` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 339 | `0x6b3dbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x6b3dbe` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6b3dbe` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6b3dbe` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6b3dbe` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6b3dbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6b3dc4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 346 | `0x6b3dc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x6b3dc6` | **CBRANCH** | `` | `(ram, 0x6b3dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6b3dc8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 349 | `0x6b3dca` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 350 | `0x6b3dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 351 | `0x6b3dca` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6b3dca` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6b3dca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b3dca` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b3dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6b3dd0` | **INT_ADD** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 357 | `0x6b3dd6` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6b3dd6` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6b3dd6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6b3dd6` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x6b3dda` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x0, 4)` | Direct function call |
| 362 | `0x6b3dda` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6b3dda` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6b3dda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b3dda` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b3dda` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b3dda` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x6b3de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x6b3de5` | **CBRANCH** | `` | `(ram, 0x6b3e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x6b3dea` | **CALL** | `` | `(ram, 0x43df20, 8)` | Direct function call |
| 371 | `0x6b3dea` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b3dea` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6b3dea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b3dea` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b3dea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6b3dea` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x6b3e08` | **CALL** | `` | `(ram, 0x53a050, 8)` | Direct function call |
| 378 | `0x6b3e08` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6b3e08` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6b3e08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b3e08` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6b3e08` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6b3e08` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x6b3e44` | **CALL** | `` | `(ram, 0x736a50, 8)` | Direct function call |
| 385 | `0x6b3e44` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6b3e44` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6b3e44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6b3e44` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6b3e44` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6b3e44` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x6b3e4c` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6b3e4c` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6b3e4c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6b3e4c` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x6b3e4e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 396 | `0x6b3e4e` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 397 | `0x6b3e4e` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 398 | `0x6b3e4e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 399 | `0x6b3e4e` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |