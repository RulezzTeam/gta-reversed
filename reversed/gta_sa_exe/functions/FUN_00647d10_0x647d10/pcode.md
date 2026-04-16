# P-code Listing: `FUN_00647d10`

> **Function:** `FUN_00647d10` | **Entry:** `0x647d10` | **Total ops:** 455

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e01b0` | `0x5e01b0` | — | [method.md](../FUN_005e01b0_0x5e01b0/method.md) | No |
| `FUN_006479b0` | `0x6479b0` | — | [method.md](../FUN_006479b0_0x6479b0/method.md) | No |
| `FUN_0064f680` | `0x64f680` | — | [method.md](../FUN_0064f680_0x64f680/method.md) | No |
| `FUN_005ded50` | `0x5ded50` | — | [method.md](../FUN_005ded50_0x5ded50/method.md) | No |
| `FUN_006d3060` | `0x6d3060` | — | [method.md](../FUN_006d3060_0x6d3060/method.md) | No |
| `FUN_006d1950` | `0x6d1950` | — | [method.md](../FUN_006d1950_0x6d1950/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `thunk_FUN_0156ef90` | `0x448990` | — | [method.md](../thunk_FUN_0156ef90_0x448990/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00685750` | `0x685750` | — | [method.md](../FUN_00685750_0x685750/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |
| `FUN_005e6490` | `0x5e6490` | — | [method.md](../FUN_005e6490_0x5e6490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| byte * | byte | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x647d16` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x647d18` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x842816, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x647d1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x647d1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x647d2e` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x647d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x647d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x647d34` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 8 | `0x647d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x647d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x647d3a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x647d45` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x647d47` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 13 | `0x647d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 14 | `0x647d47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000017a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x647d47` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x647d47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x647d4f` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 18 | `0x647d4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 19 | `0x647d4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x647d4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x647d52` | **CALL** | `` | `(ram, 0x5e01b0, 8)` | Direct function call |
| 22 | `0x647d52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x647d52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x647d52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x647d52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x647d52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x647d52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x647d52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x647d57` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 30 | `0x647d57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x647d57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x647d5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x647d5c` | **CBRANCH** | `` | `(ram, 0x647d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x647d5e` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x647d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x647d5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x647d65` | **CALL** | `` | `(ram, 0x6479b0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 38 | `0x647d65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x647d65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x647d65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x647d65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x647d65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x647d65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x647d65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x647d6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x647d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x647d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x647d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x647d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x647d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x647d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x647d6e` | **CALL** | `` | `(ram, 0x64f680, 8), (stack, 0x4, 4)` | Direct function call |
| 53 | `0x647d6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x647d6e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x647d6e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x647d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x647d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x647d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x647d6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x647d78` | **CALL** | `` | `(ram, 0x5ded50, 8)` | Direct function call |
| 61 | `0x647d78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x647d78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x647d78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x647d78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x647d78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x647d78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x647d78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x647d7d` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 69 | `0x647d7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x647d7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x647d80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x647d82` | **CBRANCH** | `` | `(ram, 0x647dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x647d84` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 74 | `0x647d84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x647d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x647d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x647d89` | **CBRANCH** | `` | `(ram, 0x647dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x647d8b` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x647d8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x647d8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x647d8e` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 82 | `0x647d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x647d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 84 | `0x647d8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x647d95` | **CBRANCH** | `` | `(ram, 0x647dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x647d97` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x647da3` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 88 | `0x647da3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x647da6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x647da6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x647da8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x647db4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x647dc0` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 94 | `0x647dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x647dc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x647dc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x647dc3` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 98 | `0x647dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x647dc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x647dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x647dc6` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 102 | `0x647dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x647dc6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x647dc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x647dc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x647dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x647dc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x647dcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x647dce` | **CBRANCH** | `` | `(ram, 0x647eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x647dd6` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x647dd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x647dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x647dd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x647ddb` | **CBRANCH** | `` | `(ram, 0x647de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x647de1` | **CALL** | `` | `(ram, 0x6d3060, 8), (unique, 0x17000, 1)` | Direct function call |
| 116 | `0x647de1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x647de1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x647de1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x647de1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x647de1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x647de1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x647de1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x647de6` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 124 | `0x647de6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x647de6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x647de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x647de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x647de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x647de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x647de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x647de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x647de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x647de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x647deb` | **CBRANCH** | `` | `(ram, 0x647df6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x647ded` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 136 | `0x647ded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x647ded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x647df0` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Integer addition |
| 139 | `0x647df0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x647df0` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Integer subtraction |
| 141 | `0x647df0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 142 | `0x647df0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x647df0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x647df6` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 145 | `0x647df6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x647df6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x647df6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x647dfc` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 149 | `0x647dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x647dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 151 | `0x647dfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x647e02` | **CBRANCH** | `` | `(ram, 0x647e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x647e04` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 154 | `0x647e04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x647e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x647e07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x647e0d` | **CALL** | `` | `(ram, 0x6d1950, 8), (register, 0x206, 1)` | Direct function call |
| 158 | `0x647e0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x647e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x647e0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x647e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x647e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x647e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x647e0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x647e12` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 166 | `0x647e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x647e12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x647e18` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 169 | `0x647e18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x647e18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x647e1b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 172 | `0x647e1e` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 173 | `0x647e21` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 174 | `0x647e21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 175 | `0x647e21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x647e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x647e24` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 178 | `0x647e24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x647e24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x647e2a` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 181 | `0x647e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x647e2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 183 | `0x647e2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x647e31` | **CBRANCH** | `` | `(ram, 0x647e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x647e33` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 186 | `0x647e33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 187 | `0x647e33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x647e33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x647e39` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 190 | `0x647e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x647e39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 192 | `0x647e39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x647e39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x647e40` | **CBRANCH** | `` | `(ram, 0x647e66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x647e48` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 196 | `0x647e48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x647e48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x647e48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x647e48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x647e48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x647e48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x647e48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x647e4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x647e4f` | **CBRANCH** | `` | `(ram, 0x647e66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x647e59` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x0, 4)` | Direct function call |
| 206 | `0x647e59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x647e59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x647e59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x647e59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x647e59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x647e59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x647e59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x647e5e` | **BRANCH** | `` | `(ram, 0x647e66, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x647e61` | **CALL** | `` | `(ram, 0x6d1610, 8), (stack, 0x4, 4)` | Direct function call |
| 215 | `0x647e61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x647e61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x647e61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x647e61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x647e61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x647e61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x647e61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x647e66` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 223 | `0x647e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x647e66` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x647e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x647e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x647e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x647e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x647e69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x647e6b` | **CBRANCH** | `` | `(ram, 0x647e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x647e6d` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 232 | `0x647e6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x647e70` | **BRANCH** | `` | `(ram, 0x647e75, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x647e72` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 235 | `0x647e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x647e75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 237 | `0x647e75` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x647e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x647e7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x647e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x647e82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x647e85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x647e8e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448990, 8), (unique, 0x7600, 4)` | Direct function call |
| 244 | `0x647e8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x647e8e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x647e8e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x647e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x647e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x647e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x647e8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x647e96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x647e98` | **CBRANCH** | `` | `(ram, 0x647eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x647e9a` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 254 | `0x647e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x647e9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x647ea0` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x4a8, 4)` | Integer addition |
| 257 | `0x647ea0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x647ea0` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 259 | `0x647ea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 260 | `0x647ea0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x647ea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x647ea7` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 263 | `0x647ea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x647ea7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x647ead` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 266 | `0x647ead` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x647ead` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 268 | `0x647ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 269 | `0x647ead` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x647ead` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x647eb4` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 272 | `0x647eb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x647eb4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x647eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x647eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x647eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x647eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x647eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x647eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x647eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x647eb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x647eb9` | **CBRANCH** | `` | `(ram, 0x647f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x647ebb` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 284 | `0x647ebb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x647ebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x647ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x647ec0` | **CBRANCH** | `` | `(ram, 0x647f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x647ec2` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 289 | `0x647ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x647ec2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x647ec8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x647eca` | **CBRANCH** | `` | `(ram, 0x647f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x647ecc` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 294 | `0x647ecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x647ecc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 296 | `0x647ecc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x647ed3` | **CBRANCH** | `` | `(ram, 0x647f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x647ed5` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 299 | `0x647ed5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x647ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x647ed8` | **FLOAT_ABS** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 302 | `0x647eda` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e0, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 303 | `0x647ee5` | **CBRANCH** | `` | `(ram, 0x647f00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x647ee7` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 305 | `0x647ee7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x647ee7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x647eea` | **FLOAT_ABS** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 308 | `0x647eec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ec, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 309 | `0x647ef7` | **CBRANCH** | `` | `(ram, 0x647f00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x647ef9` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 311 | `0x647ef9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x647ef9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 313 | `0x647ef9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 314 | `0x647ef9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x647ef9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x647f00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x647f02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 318 | `0x647f02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x647f02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x647f02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x647f02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x647f02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x647f02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x647f02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x647f07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x647f09` | **CBRANCH** | `` | `(ram, 0x647f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x647f0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 328 | `0x647f0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x647f0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x647f0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x647f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x647f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x647f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x647f0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x647f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x647f1b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x647f23` | **CBRANCH** | `` | `(ram, 0x647f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x647f27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685750, 8)` | Direct function call |
| 339 | `0x647f27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x647f27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x647f27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x647f27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x647f27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x647f27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x647f27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x647f2c` | **BRANCH** | `` | `(ram, 0x647f30, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x647f2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x647f2e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x647f2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x647f2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x647f2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x647f2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x647f2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x647f30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x647f30` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x647f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x647f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x647f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x647f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x647f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x647f3e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x647f46` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 363 | `0x647f46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x647f46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x647f46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x647f46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x647f46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x647f46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x647f46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x647f4b` | **BRANCH** | `` | `(ram, 0x647fa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 371 | `0x647f4d` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 372 | `0x647f4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 373 | `0x647f4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 374 | `0x647f4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x647f54` | **CBRANCH** | `` | `(ram, 0x647f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x647f58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 377 | `0x647f58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x647f58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x647f58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x647f58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x647f58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x647f58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x647f58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x647f64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x647f66` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x647f6a` | **CBRANCH** | `` | `(ram, 0x647f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x647f7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0xf423f, 4), (const, 0x1, 4),...` | Direct function call |
| 388 | `0x647f7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x647f7b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x647f7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x647f7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x647f7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x647f7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x647f7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x647f80` | **BRANCH** | `` | `(ram, 0x647f30, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x647f8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (stack, 0x4, 4)` | Direct function call |
| 397 | `0x647f8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x647f8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x647f8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x647f8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x647f8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x647f8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x647f8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x647f9a` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 405 | `0x647f9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x647f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x647f9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x647f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x647f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x647f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x647f9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x647fa0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x647fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x647fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x647fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x647fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x647fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x647fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x647fa2` | **CALL** | `` | `(ram, 0x5e6490, 8)` | Direct function call |
| 420 | `0x647fa2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x647fa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x647fa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x647fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x647fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x647fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x647fa2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x647fa7` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 428 | `0x647fa7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x647fa7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 430 | `0x647fa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 431 | `0x647fa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x647fae` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 433 | `0x647fae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 434 | `0x647fae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x647fb4` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 436 | `0x647fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x647fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x647fb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 439 | `0x647fb9` | **CBRANCH** | `` | `(ram, 0x647fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x647fbb` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 441 | `0x647fbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x647fbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x647fc3` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 444 | `0x647fc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 445 | `0x647fc5` | **CBRANCH** | `` | `(ram, 0x647fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x647fc7` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 447 | `0x647fc7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x647fc7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 449 | `0x647fc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 450 | `0x647fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x647fd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x647fd3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x647fdd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 454 | `0x647fdd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |