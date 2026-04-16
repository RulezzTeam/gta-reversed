# P-code Listing: `FUN_0057d8d0`

> **Function:** `FUN_0057d8d0` | **Entry:** `0x57d8d0` | **Total ops:** 203

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00531e20` | `0x531e20` | — | [method.md](../FUN_00531e20_0x531e20/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0052f560` | `0x52f560` | — | [method.md](../FUN_0052f560_0x52f560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d8dc` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 1 | `0x57d8dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57d8dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57d8e7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x57d8eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x57d8ed` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x57d8f1` | **CBRANCH** | `` | `(ram, 0x57d8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x57d8f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x57d8f4` | **CBRANCH** | `` | `(ram, 0x57d90e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x57d8f6` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x57d8f8` | **BRANCH** | `` | `(ram, 0x57d912, 1)` | Unconditional jump to target address |
| 11 | `0x57d8f8` | **COPY** | `(unique, 0x1000017f, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x57d8fa` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 13 | `0x57d8fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x57d8fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x57d900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x57d905` | **INT_MULT** | `(unique, 0x6d00, 1)` | `(register, 0x206, 1), (const, 0x4, 1)` | Integer multiplication |
| 17 | `0x57d905` | **INT_ADD** | `(unique, 0x6f00, 1)` | `(unique, 0x6d00, 1), (const, 0xb, 1)` | Integer addition |
| | | | | | |
| 18 | `0x57d90c` | **BRANCH** | `` | `(ram, 0x57d912, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x57d90e` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x57d90e` | **COPY** | `(unique, 0x10000180, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x57d912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x57d912` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x1000017f, 1), (unique, 0x10000180, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x57d914` | **CBRANCH** | `` | `(ram, 0x57d923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x57d916` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x57d917` | **CBRANCH** | `` | `(ram, 0x57d937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x57d919` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x57d921` | **BRANCH** | `` | `(ram, 0x57d937, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x57d923` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 29 | `0x57d923` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x57d923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x57d929` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x57d92b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x57d92b` | **INT_2COMP** | `(unique, 0x1000007e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 34 | `0x57d92d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000007e, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x57d930` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| | | | | | |
| 36 | `0x57d937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x57d93b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x57d93b` | **CBRANCH** | `` | `(ram, 0x57da95, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x57d941` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x57d950` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x57d950` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x57d950` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (ram, 0xba8299, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x57d950` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x57d950` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x57d957` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x43700000, 4)` | Direct function call |
| 46 | `0x57d957` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57d957` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57d957` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x57d95c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x57d95c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57d95c` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x57d95c` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x57d965` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x57d96a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x57d970` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x57d970` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x57d970` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x57d970` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (ram, 0xba8299, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x57d970` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x57d970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x57d977` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x531e20, 8), (register, 0x14, 4), (register, 0x18, 4)` | Direct function call |
| 62 | `0x57d977` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57d977` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57d977` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x57d97c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x57d97e` | **CBRANCH** | `` | `(ram, 0x57d9c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x57d980` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 68 | `0x57d98c` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 69 | `0x57d993` | **CALL** | `(unique, 0x1000018d, 10)` | `(ram, 0x573410, 8), (unique, 0x100000ae, 4)` | Direct function call |
| 70 | `0x57d993` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57d993` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57d993` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57d993` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57d993` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000018d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x57d99d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 76 | `0x57d9a1` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100000aa, 4), (unique, 0xa...` | Direct function call |
| 77 | `0x57d9a1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57d9a1` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57d9a1` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x57d9b0` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x42960000, 4)` | Direct function call |
| 81 | `0x57d9b0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57d9b0` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57d9b0` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x57d9b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x57d9b9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57d9b9` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x57d9b9` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x57d9c2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x57d9c2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x57d9c2` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (ram, 0xba8299, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x57d9c2` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x57d9c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x57d9c3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x57d9c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x57d9c4` | **CBRANCH** | `` | `(ram, 0x57d970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x57d9c6` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 97 | `0x57d9c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x57d9c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 99 | `0x57d9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x57d9c9` | **CBRANCH** | `` | `(ram, 0x57da79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x57d9cf` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 102 | `0x57d9cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x57d9cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x57d9d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x57d9d7` | **CBRANCH** | `` | `(ram, 0x57da79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x57d9ea` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba829c, 4)` | Integer subtraction |
| | | | | | |
| 107 | `0x57d9f2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x96, 4), (unique, 0x1000019f, 4)` | Unsigned integer less-than (<) |
| 108 | `0x57d9f2` | **CBRANCH** | `` | `(ram, 0x57da08, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x57d9f2` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x57d9fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8299, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x57da03` | **COPY** | `(ram, 0xba829c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x57da08` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x57da08` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x57da0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8299, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x57da0f` | **CBRANCH** | `` | `(ram, 0x57da79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x57da20` | **CALL** | `(unique, 0x100001a3, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 117 | `0x57da20` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57da20` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57da20` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57da20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x57da25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x57da28` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 123 | `0x57da28` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57da28` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57da28` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x57da3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000017b, 4)` | Direct function call |
| 127 | `0x57da3a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57da3a` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57da3a` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57da3a` | **COPY** | `(unique, 0x1000017b, 4)` | `(const, 0x865700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x57da3f` | **INT2FLOAT** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 132 | `0x57da4b` | **INT2FLOAT** | `(unique, 0x1000010e, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 133 | `0x57da52` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000010e, 4), (unique, 0x1...` | Direct function call |
| 134 | `0x57da52` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57da52` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57da52` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x57da69` | **CALL** | `(unique, 0x100001a7, 4)` | `(ram, 0x7170c0, 8), (const, 0x4a, 4), (const, 0x5a, 4), (...` | Direct function call |
| 138 | `0x57da69` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57da69` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57da69` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57da69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x57da6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x57da71` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 144 | `0x57da71` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57da71` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57da71` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x57da79` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x57da79` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (ram, 0xba8299, 1), (ram, 0xba8299, 1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x57da79` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4), (ram, 0xba829c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x57da85` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 151 | `0x57da87` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 152 | `0x57da88` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 153 | `0x57da8e` | **CBRANCH** | `` | `(ram, 0x57d950, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x57da95` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x1ae8, 4)` | Integer addition |
| 155 | `0x57da95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x57da95` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x57da95` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (ram, 0xba8299, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x57da95` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x57da95` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x57da95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x57da95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x57da95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x57da9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x57da9d` | **CBRANCH** | `` | `(ram, 0x57db08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x57da9f` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 166 | `0x57da9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x57da9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x57daa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f560, 8), (unique, 0x17200, 4)` | Direct function call |
| 169 | `0x57daa8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57daa8` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57daa8` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x57daaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x57dab1` | **CBRANCH** | `` | `(ram, 0x57db08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x57dac5` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0x32, 4), (...` | Direct function call |
| 175 | `0x57dac5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57dac5` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57dac5` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x57dacf` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 179 | `0x57dacf` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57dacf` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57dacf` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x57dad8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 183 | `0x57dae2` | **INT2FLOAT** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 184 | `0x57daed` | **CALL** | `(unique, 0x100001b3, 10)` | `(ram, 0x573410, 8), (unique, 0x1000015e, 4)` | Direct function call |
| 185 | `0x57daed` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57daed` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57daed` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57daed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57daed` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x57daf5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 191 | `0x57daf9` | **INT2FLOAT** | `(unique, 0x1000016a, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 192 | `0x57db00` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000016a, 4), (unique, 0xa...` | Direct function call |
| 193 | `0x57db00` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57db00` | **INDIRECT** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57db00` | **INDIRECT** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x57db08` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x57db08` | **MULTIEQUAL** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1), (ram, 0xba8299, 1), (ram, 0xba8299, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x57db08` | **MULTIEQUAL** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4), (ram, 0xba829c, 4), (ram, 0xba829c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x57db0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 200 | `0x57db0e` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 201 | `0x57db0e` | **COPY** | `(ram, 0xba8299, 1)` | `(ram, 0xba8299, 1)` | Direct copy/assignment of a value |
| 202 | `0x57db0e` | **COPY** | `(ram, 0xba829c, 4)` | `(ram, 0xba829c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |