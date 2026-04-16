_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006fc7a0`

> **Function:** `FUN_006fc7a0` | **Entry:** `0x6fc7a0` | **Total ops:** 3006

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006fab30` | `0x6fab30` | — | [method.md](../FUN_006fab30_0x6fab30/method.md) | No |
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006fc180` | `0x6fc180` | — | [method.md](../FUN_006fc180_0x6fc180/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_0041bc90` | `0x41bc90` | — | [method.md](../FUN_0041bc90_0x41bc90/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_004038c2` | `0x6fc4d0` | — | [method.md](../thunk_FUN_004038c2_0x6fc4d0/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| char | char | — |
| bool | bool | — |
| float10 | float10 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc7ac` | **CALL** | `(unique, 0x10000954, 10)` | `(ram, 0x6fab30, 8)` | Direct function call |
| 1 | `0x6fc7ac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6fc7ac` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6fc7ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6fc7ac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000954, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6fc7b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 47 | `0x6fc7b5` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 48 | `0x6fc7b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6fc7b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6fc7b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x6fc7b8` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x6fc7bb` | **CBRANCH** | `` | `(ram, 0x6fd4a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6fc7c1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 54 | `0x6fc7c1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x6fc7c3` | **CBRANCH** | `` | `(ram, 0x6fd4a1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6fc7c9` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 57 | `0x6fc7c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6fc7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6fc7cc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 60 | `0x6fc7cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x6fc7d2` | **CBRANCH** | `` | `(ram, 0x6fc7f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6fc7d4` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x6fc7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6fc7d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6fc7d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6fc7d9` | **CBRANCH** | `` | `(ram, 0x6fc7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6fc7db` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 68 | `0x6fc7db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6fc7db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6fc7de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f75c28f, 4)` | Floating-point less-than |
| | | | | | |
| 71 | `0x6fc7e9` | **CBRANCH** | `` | `(ram, 0x6fd4a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6fc7ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x6fc7f2` | **CBRANCH** | `` | `(ram, 0x6fc801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6fc7f4` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 75 | `0x6fc7f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6fc7f4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 77 | `0x6fc7f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x6fc7f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6fc7fb` | **CBRANCH** | `` | `(ram, 0x6fd4a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6fc801` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 81 | `0x6fc801` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6fc801` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6fc801` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6fc805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 85 | `0x6fc805` | **PTRSUB** | `(unique, 0x100008a2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x6fc805` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008a2, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x6fc80c` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 88 | `0x6fc80c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x6fc80c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6fc811` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x6fc817` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6fc81b` | **CBRANCH** | `` | `(ram, 0x6fd4a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6fc821` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6fc821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x6fc822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c4c70, 8), (stack, 0xffffffffffffff78, 4)` | Direct function call |
| 141 | `0x6fc822` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6fc822` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6fc822` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6fc822` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6fc822` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6fc822` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6fc822` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6fc822` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6fc822` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6fc822` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6fc822` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6fc822` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6fc822` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6fc822` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6fc822` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6fc822` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6fc822` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6fc822` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x6fc82d` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x6fc830` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 189 | `0x6fc830` | **PTRSUB** | `(unique, 0x1000089e, 4)` | `(const, 0x0, 4), (const, 0x8d5028, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x6fc830` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000089e, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x6fc838` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 192 | `0x6fc838` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x6fc838` | **INT_XOR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Bitwise exclusive OR |
| 194 | `0x6fc838` | **INT_ZEXT** | `(unique, 0x1000097e, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x6fc838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| 196 | `0x6fc838` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6fc83c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x6fc848` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 199 | `0x6fc848` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6fc848` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6fc84b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x6fc84d` | **CBRANCH** | `` | `(ram, 0x6fca8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x6fc853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x6fc855` | **CBRANCH** | `` | `(ram, 0x6fd488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x6fc861` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (ram, 0xc812e0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 206 | `0x6fc86c` | **CBRANCH** | `` | `(ram, 0x6fd488, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x6fc873` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x6fc87a` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 209 | `0x6fc87a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6fc87a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6fc87a` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6fc87a` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6fc87a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6fc87a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6fc87a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6fc87a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6fc87a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6fc87a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6fc87a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x6fc87f` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x6fc87f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x6fc87f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6fc882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x6fc884` | **CBRANCH** | `` | `(ram, 0x6fc88b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x6fc886` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 261 | `0x6fc886` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6fc889` | **BRANCH** | `` | `(ram, 0x6fc88e, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x6fc88b` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x6fc88b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6fc88e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x6fc896` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6fc896` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 268 | `0x6fc896` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x6fc89d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x6fc89d` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 271 | `0x6fc89d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x6fc8a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 273 | `0x6fc8a4` | **FLOAT_SUB** | `(unique, 0x10000112, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x6fc8b2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 275 | `0x6fc8b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6fc8b2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000112, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000fe, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000e2, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6fc8b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x6fc8bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x6fc8be` | **CBRANCH** | `` | `(ram, 0x6fc8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x6fc8c0` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 324 | `0x6fc8c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6fc8c3` | **BRANCH** | `` | `(ram, 0x6fc8ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x6fc8c5` | **PTRSUB** | `(unique, 0x10000992, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x6fc8c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6fc8ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 329 | `0x6fc8ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x6fc8d0` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x6fc8d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x6fc8d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x6fc8d7` | **FLOAT_SUB** | `(unique, 0x100001c6, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| | | | | | |
| 334 | `0x6fc8db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x6fc8db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x6fc8de` | **FLOAT_SUB** | `(unique, 0x100001ee, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 337 | `0x6fc8e8` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001c6, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x6fc8ee` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001ee, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x6fc8f2` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x100001d6, 4), (unique, 0x10000182, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x6fc8f6` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x6fc8f8` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000017a, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x6fc8fa` | **FLOAT_SQRT** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000166, 4)` | Floating-point square root |
| | | | | | |
| 343 | `0x6fc906` | **FLOAT_DIV** | `(unique, 0x100007b9, 4)` | `(ram, 0x858ca0, 4), (unique, 0x1000016e, 4)` | Floating-point division |
| | | | | | |
| 344 | `0x6fc910` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000122, 4), (unique, 0x100007b9, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x6fc918` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100007b9, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x6fc924` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100007b9, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x6fc930` | **FLOAT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x1000015e, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x6fc93c` | **FLOAT_ADD** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100001b2, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x6fc948` | **FLOAT_ADD** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100001fa, 4)` | Floating-point addition |
| | | | | | |
| 350 | `0x6fc950` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 351 | `0x6fc950` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6fc950` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6fc950` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6fc950` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6fc950` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6fc950` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6fc950` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6fc950` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6fc950` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6fc950` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6fc950` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6fc950` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6fc950` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100007b9, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000206, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000212, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000021e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000015e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001b2, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001fa, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6fc950` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6fc950` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6fc950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6fc950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6fc950` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x6fc961` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| 398 | `0x6fc961` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 399 | `0x6fc961` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000099a, 4)` | Load value from memory address |
| 400 | `0x6fc961` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 401 | `0x6fc961` | **PTRSUB** | `(unique, 0x100008aa, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x6fc961` | **CAST** | `(unique, 0x1000099a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x6fc968` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| 404 | `0x6fc968` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 405 | `0x6fc968` | **PTRSUB** | `(unique, 0x100008a6, 4)` | `(const, 0x0, 4), (const, 0xb7ca50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x6fc973` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100008ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 407 | `0x6fc973` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000099e, 4)` | Load value from memory address |
| 408 | `0x6fc973` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 409 | `0x6fc973` | **PTRSUB** | `(unique, 0x100008ae, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x6fc973` | **CAST** | `(unique, 0x1000099e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x6fc976` | **FLOAT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000022e, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x6fc97c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009a2, 4)` | Load value from memory address |
| 413 | `0x6fc97c` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 414 | `0x6fc97c` | **CAST** | `(unique, 0x100009a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x6fc97e` | **FLOAT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000236, 4)` | Floating-point addition |
| | | | | | |
| 416 | `0x6fc980` | **FLOAT_NEG** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000242, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 417 | `0x6fc98a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000024a, 4)` | Floating-point less-than |
| | | | | | |
| 418 | `0x6fc98d` | **CBRANCH** | `` | `(ram, 0x6fd486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x6fc9ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x6fc9db` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 421 | `0x6fc9e7` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 422 | `0x6fc9f6` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 423 | `0x6fca09` | **FLOAT_SQRT** | `(unique, 0x100007c5, 4)` | `(unique, 0x1000016e, 4)` | Floating-point square root |
| | | | | | |
| 424 | `0x6fca0b` | **FLOAT_MULT** | `(unique, 0x100007c9, 4)` | `(unique, 0x100007c5, 4), (ram, 0xc812e0, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x6fca11` | **FLOAT_MULT** | `(unique, 0x100007cd, 4)` | `(unique, 0x100007c9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x6fca2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0xff, 4), (unique, 0x7600, 4)...` | Direct function call |
| 427 | `0x6fca2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6fca2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6fca2c` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6fca2c` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6fca2c` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6fca2c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100002b2, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002be, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002ca, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6fca2c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6fca2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6fca2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6fca2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6fca2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x6fca4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 474 | `0x6fca4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6fca4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6fca4e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6fca4e` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6fca4e` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6fca4e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6fca4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6fca4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6fca4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6fca4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6fca4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x6fca71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 521 | `0x6fca71` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6fca71` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6fca71` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6fca71` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6fca71` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6fca71` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6fca71` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6fca71` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6fca71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6fca71` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6fca71` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6fca71` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6fca71` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6fca71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6fca71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6fca71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6fca71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6fca71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x6fca78` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21, 4)` | Integer addition |
| 568 | `0x6fca78` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 569 | `0x6fca80` | **CALL** | `` | `(ram, 0x6fc180, 8), (unique, 0x7400, 4), (const, 0x0, 4),...` | Direct function call |
| 570 | `0x6fca80` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6fca80` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6fca80` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6fca80` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6fca80` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6fca80` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6fca80` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6fca80` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6fca80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6fca80` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6fca80` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6fca80` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6fca80` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6fca80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6fca80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6fca80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6fca80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6fca80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x6fca88` | **BRANCH** | `` | `(ram, 0x6fd488, 1)` | Unconditional jump to target address |
| | | | | | |
| 617 | `0x6fca8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x6fca95` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 619 | `0x6fca95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6fca95` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6fca95` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6fca95` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6fca95` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6fca95` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6fca95` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6fca95` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6fca95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6fca95` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6fca95` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6fca95` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6fca95` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6fca95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6fca95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6fca95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6fca95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6fca95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x6fca9c` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 666 | `0x6fca9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x6fca9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x6fcaa0` | **COPY** | `(unique, 0x10000891, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x6fcaa2` | **COPY** | `(unique, 0x100007e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x6fcaa4` | **COPY** | `(unique, 0x10000898, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x6fcaa8` | **COPY** | `(unique, 0x1000089d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x6fcaac` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x6fcab6` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 674 | `0x6fcab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 675 | `0x6fcabc` | **CBRANCH** | `` | `(ram, 0x6fcae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x6fcabe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000312, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 677 | `0x6fcabe` | **INT_AND** | `(unique, 0x10000312, 2)` | `(unique, 0x17100, 2), (const, 0x40, 2)` | Bitwise AND |
| | | | | | |
| 678 | `0x6fcac1` | **CBRANCH** | `` | `(ram, 0x6fcb07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x6fcac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x6fcac6` | **CBRANCH** | `` | `(ram, 0x6fcae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x6fcacc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 682 | `0x6fcad7` | **CBRANCH** | `` | `(ram, 0x6fcae9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x6fcadf` | **FLOAT_SUB** | `(unique, 0x10000320, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| | | | | | |
| 684 | `0x6fcae7` | **BRANCH** | `` | `(ram, 0x6fcb07, 1)` | Unconditional jump to target address |
| | | | | | |
| 685 | `0x6fcae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000328, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 686 | `0x6fcae9` | **INT_AND** | `(unique, 0x10000328, 2)` | `(unique, 0x17100, 2), (const, 0x40, 2)` | Bitwise AND |
| | | | | | |
| 687 | `0x6fcaec` | **CBRANCH** | `` | `(ram, 0x6fcb09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x6fcafa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| | | | | | |
| 689 | `0x6fcafd` | **CBRANCH** | `` | `(ram, 0x6fcb09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x6fcb03` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x6fcb07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000320, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6fcb07` | **COPY** | `(unique, 0x100007e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x6fcb09` | **INT_ADD** | `(unique, 0x100009aa, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Integer addition |
| 694 | `0x6fcb09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x6fcb09` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6fcb09` | **MULTIEQUAL** | `(unique, 0x100007e5, 1)` | `(unique, 0x100007e8, 1), (unique, 0x100007e7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6fcb09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x6fcb0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x6fcb0f` | **CBRANCH** | `` | `(ram, 0x6fcb24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x6fcb1f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (ram, 0xc81308, 4)` | Floating-point less-than |
| | | | | | |
| 701 | `0x6fcb22` | **CBRANCH** | `` | `(ram, 0x6fcb2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x6fcb26` | **CBRANCH** | `` | `(ram, 0x6fcc15, 1), (unique, 0x100007e5, 1)` | Conditional branch based on boolean condition |
| 703 | `0x6fcb26` | **COPY** | `(unique, 0x1000090c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x6fcb38` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 705 | `0x6fcb38` | **COPY** | `(unique, 0x10000910, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x6fcb3f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009be, 4), (const, 0xffff, 4)` | Bitwise AND |
| 707 | `0x6fcb3f` | **CAST** | `(unique, 0x100009be, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x6fcb46` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009c2, 4), (const, 0xffff, 4)` | Bitwise AND |
| 709 | `0x6fcb46` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6fcb46` | **CAST** | `(unique, 0x100009c2, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x6fcb4c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Bitwise exclusive OR |
| | | | | | |
| 712 | `0x6fcb4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000033f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 713 | `0x6fcb4e` | **INT_AND** | `(unique, 0x1000033f, 4)` | `(register, 0x8, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 714 | `0x6fcb61` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 715 | `0x6fcb64` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 716 | `0x6fcb66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000343, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 717 | `0x6fcb66` | **INT_AND** | `(unique, 0x10000343, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 718 | `0x6fcb69` | **CBRANCH** | `` | `(ram, 0x6fcba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x6fcb6b` | **COPY** | `(unique, 0x10000889, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x6fcb6d` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 721 | `0x6fcb6d` | **COPY** | `(unique, 0x10000944, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x6fcb7c` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 723 | `0x6fcb7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 724 | `0x6fcb81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000347, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 725 | `0x6fcb81` | **INT_AND** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 726 | `0x6fcb84` | **CBRANCH** | `` | `(ram, 0x6fcba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x6fcb86` | **COPY** | `(unique, 0x1000088a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x6fcb88` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 729 | `0x6fcb88` | **COPY** | `(unique, 0x10000940, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x6fcb97` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 731 | `0x6fcb9a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 732 | `0x6fcb9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000034b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 733 | `0x6fcb9c` | **INT_AND** | `(unique, 0x1000034b, 4)` | `(register, 0x8, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 734 | `0x6fcb9f` | **CBRANCH** | `` | `(ram, 0x6fcba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x6fcba1` | **COPY** | `(unique, 0x1000088b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x6fcba3` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 737 | `0x6fcba3` | **COPY** | `(unique, 0x10000938, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x6fcba5` | **COPY** | `(unique, 0x1000089c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x6fcbaa` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 740 | `0x6fcbaa` | **COPY** | `(unique, 0x1000093c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x6fcbae` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 742 | `0x6fcbba` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 743 | `0x6fcbba` | **CBRANCH** | `` | `(ram, 0x6fcbdc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x6fcbbc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009ba, 4), (const, 0xffff, 4)` | Bitwise AND |
| 745 | `0x6fcbbc` | **CAST** | `(unique, 0x100009ba, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x6fcbc1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 747 | `0x6fcbc8` | **BRANCH** | `` | `(ram, 0x6fcb46, 1)` | Unconditional jump to target address |
| | | | | | |
| 748 | `0x6fcbd2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 749 | `0x6fcbd2` | **BOOL_NEGATE** | `(unique, 0x10000787, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 750 | `0x6fcbd5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 751 | `0x6fcbd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000353, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 752 | `0x6fcbd7` | **INT_AND** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 753 | `0x6fcbda` | **CBRANCH** | `` | `(ram, 0x6fcc15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 754 | `0x6fcbda` | **COPY** | `(unique, 0x10000930, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x6fcbdc` | **COPY** | `(unique, 0x1000088c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 756 | `0x6fcbdc` | **MULTIEQUAL** | `(unique, 0x10000897, 1)` | `(unique, 0x10000898, 1), (unique, 0x10000898, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 757 | `0x6fcbde` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 758 | `0x6fcbde` | **COPY** | `(unique, 0x10000934, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x6fcbe0` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 760 | `0x6fcbe0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x6fcbe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x6fcbe3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 763 | `0x6fcbe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 764 | `0x6fcbe7` | **CBRANCH** | `` | `(ram, 0x6fcc0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x6fcbe9` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 766 | `0x6fcbe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 767 | `0x6fcbe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x6fcbef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000358, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 769 | `0x6fcbef` | **INT_AND** | `(unique, 0x10000358, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 770 | `0x6fcbf2` | **CBRANCH** | `` | `(ram, 0x6fcc0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6fcbf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000035c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 772 | `0x6fcbf9` | **INT_AND** | `(unique, 0x1000035c, 4)` | `(ram, 0xb7cb84, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 773 | `0x6fcc00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_2.md)