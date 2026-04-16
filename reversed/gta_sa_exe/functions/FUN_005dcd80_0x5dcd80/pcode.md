# P-code Listing: `FUN_005dcd80`

> **Function:** `FUN_005dcd80` | **Entry:** `0x5dcd80` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_005dbf20` | `0x5dbf20` | — | [method.md](../FUN_005dbf20_0x5dbf20/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0054eef0` | `0x54eef0` | — | [method.md](../FUN_0054eef0_0x54eef0/method.md) | No |
| `thunk_FUN_01563af0` | `0x40ede0` | — | [method.md](../thunk_FUN_01563af0_0x40ede0/method.md) | No |
| `FUN_0040ee20` | `0x40ee20` | — | [method.md](../FUN_0040ee20_0x40ee20/method.md) | No |
| `thunk_FUN_01567080` | `0x40fcf0` | — | [method.md](../thunk_FUN_01567080_0x40fcf0/method.md) | No |
| `FUN_004120c0` | `0x4120c0` | — | [method.md](../FUN_004120c0_0x4120c0/method.md) | No |
| `FUN_005dc8b0` | `0x5dc8b0` | — | [method.md](../FUN_005dc8b0_0x5dc8b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dcd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5dcd8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5dcd93` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 3 | `0x5dcd93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5dcd93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5dcd96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5dcd98` | **CBRANCH** | `` | `(ram, 0x5dcda6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5dcd9a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000011f, 4)` | Load value from memory address |
| 8 | `0x5dcd9a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5dcd9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5dcd9a` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5dcd9e` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x5dcd9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5dcd9e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5dcd9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5dcda2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5dcda4` | **CBRANCH** | `` | `(ram, 0x5dcdaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5dcda8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5dcdae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x5dcdbc` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x5dcdc3` | **CALL** | `` | `(ram, 0x5dbf20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 21 | `0x5dcdc8` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 22 | `0x5dcdc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5dcdc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5dcdce` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 25 | `0x5dcdce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5dcdd0` | **CBRANCH** | `` | `(ram, 0x5dcedd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5dcdd6` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x5dcdd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5dcdd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5dcdd9` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 31 | `0x5dcdd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5dcdd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5dcdde` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 34 | `0x5dcdde` | **CBRANCH** | `` | `(ram, 0x5dcef3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5dcde4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5dcdf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5dcdf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5dcdf4` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x5dcdf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5dcdf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5dcdf7` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa0, 4)` | Integer subtraction |
| | | | | | |
| 42 | `0x5dcdf9` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x18, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 43 | `0x5dcdf9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5dcdfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x5dce04` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x18, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 46 | `0x5dce04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5dce04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5dce0b` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x18, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 49 | `0x5dce0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5dce0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5dce12` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x18, 4), (const, 0xffffffec, 4)` | Integer addition |
| 52 | `0x5dce12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5dce15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x5dce1b` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 55 | `0x5dce1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5dce1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5dce1e` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x5dce1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5dce1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5dce21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5dce27` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x18, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 62 | `0x5dce27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5dce27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5dce2e` | **CBRANCH** | `` | `(ram, 0x5dce43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5dce32` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 66 | `0x5dce32` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5dce32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5dce32` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5dce32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5dce32` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5dce32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5dce37` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x5dce37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5dce37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5dce3e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 76 | `0x5dce3e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5dce3e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5dce3e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5dce3e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5dce3e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5dce3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5dce43` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x5dce43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5dce43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5dce43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5dce43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5dce43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5dce43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5dce43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5dce43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5dce46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5dce4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5dce53` | **CALL** | `` | `(ram, 0x54eef0, 8), (unique, 0x7600, 4), (const, 0x2, 4),...` | Direct function call |
| 94 | `0x5dce53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5dce53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dce53` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dce53` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dce53` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dce53` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5dce5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x5dce60` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x5dce69` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 103 | `0x5dce69` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dce69` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dce69` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dce69` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5dce69` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5dce69` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5dce72` | **CALL** | `` | `(ram, 0x40ee20, 8)` | Direct function call |
| 110 | `0x5dce72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dce72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5dce72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5dce72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5dce72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5dce72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5dce81` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x42c80000, 4), (stack, 0x8, 4)` | Direct function call |
| 117 | `0x5dce81` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5dce81` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5dce81` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5dce81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dce81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5dce81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x5dce86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x5dce8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x5dce90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4120c0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 126 | `0x5dce90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5dce90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5dce90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dce90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dce90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dce90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5dce98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x5dce9a` | **CBRANCH** | `` | `(ram, 0x5dceb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5dce9c` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 135 | `0x5dce9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5dce9c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x5dce9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5dcea0` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 139 | `0x5dcea0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x5dcea0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x5dcea0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5dceb1` | **CALL** | `` | `(ram, 0x5dc8b0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 143 | `0x5dceb1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dceb1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dceb1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5dceb1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5dceb1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5dceb1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x5dcec1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 150 | `0x5dcec4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 151 | `0x5dcec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x5dcecd` | **CBRANCH** | `` | `(ram, 0x5dcdf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5dced6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5dcedc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 155 | `0x5dceeb` | **CALL** | `` | `(ram, 0x5dc8b0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 156 | `0x5dcef6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5dcefc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |